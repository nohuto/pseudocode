/*
 * XREFs of ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B247C
 * Callers:
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B29B4 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x1804B3B94 (-_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z.c)
 *     SHCreateFileOperation @ 0x1804F3798 (SHCreateFileOperation.c)
 */

__int64 __fastcall CNewMenu::_CreateFileOrFolder(
        CNewMenu *this,
        HWND a2,
        const unsigned __int16 *a3,
        struct NEWFILEINFO *a4,
        struct NEWOBJECTINFO *a5)
{
  const unsigned __int16 *v6; // r12
  __int64 v7; // rdx
  HRESULT v10; // esi
  unsigned int v11; // esi
  __int64 result; // rax
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  struct IPropertyChangeArray *v14; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-18h] BYREF

  *((_QWORD *)this + 15) = a2;
  v6 = a3;
  *((_QWORD *)this + 16) = a4;
  v7 = 596LL;
  *((_QWORD *)this + 17) = a5;
  if ( (*((_BYTE *)a5 + 16) & 0x40) != 0 )
    v7 = 268436052LL;
  LOBYTE(a3) = *((_BYTE *)a5 + 16) & 0x40;
  v10 = SHCreateFileOperation(a2, v7, a3, &punk);
  if ( v10 >= 0 )
  {
    IUnknown_SetSite(punk, *((IUnknown **)this + 1));
    v10 = ((__int64 (__fastcall *)(IUnknown *, char *, unsigned int *))punk->lpVtbl[1].QueryInterface)(
            punk,
            (char *)this + 32,
            &v16);
    if ( v10 < 0 )
    {
LABEL_18:
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_19;
    }
    v10 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 8), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v10 < 0 )
    {
LABEL_17:
      ((void (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[1].AddRef)(punk, v16);
      goto LABEL_18;
    }
    v11 = 128;
    if ( *(_DWORD *)a4 == 5 )
      v11 = 16;
    v10 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))punk->lpVtbl[6].Release)(
            punk,
            ppv,
            v11,
            v6,
            *((_QWORD *)a4 + 1),
            0LL);
    if ( v10 >= 0 )
    {
      if ( *(_DWORD *)a4 == 5 )
      {
LABEL_14:
        if ( v10 >= 0 )
          v10 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
        goto LABEL_16;
      }
      v14 = 0LL;
      v10 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v14);
      if ( v10 >= 0 )
      {
        if ( !CNewMenu::_GetPropertiesFromClient(this, v14) )
          v10 = ((__int64 (__fastcall *)(IUnknown *, struct IPropertyChangeArray *))punk->lpVtbl[2].Release)(punk, v14);
        ((void (__fastcall *)(struct IPropertyChangeArray *))v14->lpVtbl->Release)(v14);
        goto LABEL_14;
      }
    }
LABEL_16:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_17;
  }
LABEL_19:
  *((_QWORD *)this + 15) = 0LL;
  result = (unsigned int)v10;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  return result;
}
