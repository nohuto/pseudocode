/*
 * XREFs of ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180154084
 * Callers:
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180154210 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180152E60 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x1804BBF14 (-_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z.c)
 */

__int64 __fastcall CNewMenu::_CreateFileOrFolder(
        CNewMenu *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        struct NEWFILEINFO *a4,
        struct NEWOBJECTINFO *a5)
{
  unsigned int v7; // edx
  HRESULT v10; // ebx
  __int64 v11; // r8
  __int64 result; // rax
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  struct IPropertyChangeArray *v14; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-18h] BYREF

  *((_QWORD *)this + 15) = a2;
  *((_QWORD *)this + 16) = a4;
  v7 = 596;
  *((_QWORD *)this + 17) = a5;
  if ( (*((_BYTE *)a5 + 16) & 0x40) != 0 )
    v7 = 268436052;
  v10 = SHCreateFileOperation((HWND)a2, v7, a2, (void **)&punk);
  if ( v10 >= 0 )
  {
    IUnknown_SetSite(punk, *((IUnknown **)this + 1));
    v10 = ((__int64 (__fastcall *)(IUnknown *, char *, unsigned int *))punk->lpVtbl[1].QueryInterface)(
            punk,
            (char *)this + 32,
            &v16);
    if ( v10 < 0 )
    {
LABEL_14:
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_15;
    }
    v10 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 8), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v10 < 0 )
    {
LABEL_13:
      ((void (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[1].AddRef)(punk, v16);
      goto LABEL_14;
    }
    v11 = 128LL;
    if ( *(_DWORD *)a4 == 5 )
      v11 = 16LL;
    v10 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64, const unsigned __int16 *, _QWORD, _QWORD))punk->lpVtbl[6].Release)(
            punk,
            ppv,
            v11,
            a3,
            *((_QWORD *)a4 + 1),
            0LL);
    if ( v10 >= 0 )
    {
      if ( *(_DWORD *)a4 == 5 )
      {
LABEL_10:
        if ( v10 >= 0 )
          v10 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
        goto LABEL_12;
      }
      v14 = 0LL;
      v10 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v14);
      if ( v10 >= 0 )
      {
        if ( !CNewMenu::_GetPropertiesFromClient(this, v14) )
          v10 = ((__int64 (__fastcall *)(IUnknown *, struct IPropertyChangeArray *))punk->lpVtbl[2].Release)(punk, v14);
        ((void (__fastcall *)(struct IPropertyChangeArray *))v14->lpVtbl->Release)(v14);
        goto LABEL_10;
      }
    }
LABEL_12:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_13;
  }
LABEL_15:
  *((_QWORD *)this + 15) = 0LL;
  result = (unsigned int)v10;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  return result;
}
