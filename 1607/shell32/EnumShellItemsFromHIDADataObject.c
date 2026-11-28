/*
 * XREFs of EnumShellItemsFromHIDADataObject @ 0x18015162C
 * Callers:
 *     EnumShellItemsFromUnknown @ 0x1801513A4 (EnumShellItemsFromUnknown.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x180045510 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x1801517F0 (-AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumShellItemsFromHIDADataObject(struct IDataObject *a1, _QWORD *a2)
{
  int v3; // ebx
  const void *v4; // rcx
  const struct _IDA *v5; // rsi
  UINT v6; // edi
  __int64 (__fastcall *v7)(LPVOID, __int64, LPVOID *, __int64); // rax
  int v8; // eax
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  struct tagSTGMEDIUM v12; // [rsp+40h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = SHGetItemArrayFromDataObj(a1, &v12, (struct _IDA **)&pv);
  if ( v3 >= 0 )
  {
    v3 = CoCreateInstance(&CLSID_DynamicStorage, 0LL, 1u, &GUID_52bbc746_9f9c_44b4_8d7c_0aaab79bc7dc, &ppv);
    if ( v3 >= 0 )
    {
      v5 = (const struct _IDA *)pv;
      v6 = 0;
      do
      {
        if ( v6 >= v5->cidl )
          break;
        pv = IDA_ILClone(v5, v6);
        if ( pv )
        {
          v7 = *(__int64 (__fastcall **)(LPVOID, __int64, LPVOID *, __int64))(*(_QWORD *)ppv + 24LL);
          v8 = (char *)v7 == (char *)CDynamicStorage::AddIDList
             ? CDynamicStorage::AddIDList(ppv, 1LL, &pv, 1LL)
             : v7(ppv, 1LL, &pv, 1LL);
          v3 = v8;
          CoTaskMemFree(pv);
        }
        else
        {
          v3 = -2147024882;
        }
        ++v6;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ReleaseStgMediumHGLOBAL(v4, &v12);
  }
  return (unsigned int)v3;
}
