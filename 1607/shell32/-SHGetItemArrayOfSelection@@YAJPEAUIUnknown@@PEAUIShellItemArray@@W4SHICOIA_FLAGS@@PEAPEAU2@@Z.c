/*
 * XREFs of ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x18015D314
 * Callers:
 *     ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x18015D280 (-_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802CEE44 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1802D2FE4 (-_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800970E0 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18015D3BC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetItemArrayOfSelection(struct IUnknown *a1, struct IShellItemArray *a2, char a3, _QWORD *a4)
{
  int v8; // edi
  int v10; // eax
  __int64 v11; // rdx
  int v12; // ebx
  int v13; // ebx
  void *v14; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+3Ch] [rbp-14h] BYREF

  *a4 = 0LL;
  v15 = 0;
  if ( !a2 || (int)IShellItemArray_GetEstimatedCount(a2, &v15) < 0 || !v15 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v8 = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v14);
    if ( v8 < 0 )
      goto LABEL_24;
    if ( (a3 & 0x10) != 0
      && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v14 + 56LL))(v14, 1LL, &v16) >= 0
      && v16 )
    {
      v11 = 2147483649LL;
    }
    else
    {
      v12 = a3 & 0xF;
      if ( !v12 )
      {
        v8 = -2147467259;
        goto LABEL_24;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
LABEL_10:
        v10 = (*(__int64 (__fastcall **)(void *, GUID *, _QWORD *))(*(_QWORD *)v14 + 40LL))(
                v14,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a4);
LABEL_11:
        v8 = v10;
        goto LABEL_24;
      }
      if ( v13 != 1 )
      {
        v8 = -2147024809;
        goto LABEL_24;
      }
      v11 = 2147483650LL;
    }
    v10 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)v14 + 64LL))(
            v14,
            v11,
            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
            a4);
    goto LABEL_11;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v8 = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v14);
    if ( v8 < 0 )
    {
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      return (unsigned int)v8;
    }
    goto LABEL_10;
  }
  if ( (a3 & 0x40) != 0 )
    return (unsigned int)-2147024809;
  else
    return ((unsigned int (__fastcall *)(struct IShellItemArray *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a4);
}
