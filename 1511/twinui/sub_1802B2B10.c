/*
 * XREFs of sub_1802B2B10 @ 0x1802B2B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_180547B28 @ 0x180547B28 (sub_180547B28.c)
 *     sub_180569EC0 @ 0x180569EC0 (sub_180569EC0.c)
 */

__int64 __fastcall sub_1802B2B10(__int64 a1, IDataObject *a2)
{
  int v4; // ebx
  _WORD *v5; // rax
  void *v6; // rdi
  BOOL IsURLW; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  const wchar_t *v13; // r8
  void *v14; // rdi
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v25[96]; // [rsp+D0h] [rbp-30h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = SHGetItemFromDataObject(a2, DOGIF_DEFAULT, &stru_180612478, &ppv);
  if ( v4 >= 0 )
  {
    v5 = *(_WORD **)(a1 + 48);
    if ( v5 && *v5 )
    {
      v4 = sub_18004C07C(v25, 91LL, (__int64)L"ms-windows-store:PDP?PFN=");
      if ( v4 < 0 )
        goto LABEL_24;
      sub_18024DB1C(v25, 91LL, *(_QWORD *)(a1 + 48));
    }
    else
    {
      v6 = ppv;
      pszPath = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      sub_1800C57DC((__int64)&pszPath);
      v22 = -1LL;
      v23 = -1LL;
      v4 = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 2147647488LL, &pszPath);
      if ( v4 >= 0 )
      {
        IsURLW = PathIsURLW(pszPath);
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        if ( IsURLW )
        {
          sub_1800C57DC((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          v4 = sub_180569EC0(ppv, v8, v9, &v17, ppv);
          if ( v4 >= 0 )
          {
            v20 = 0LL;
            sub_180008184(&v20);
            if ( (int)sub_180547B28(v10, v17, v11, &v20) < 0
              || (v12 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v20 + 48LL))(
                          v20,
                          17760256LL,
                          L"Action Protocol"),
                  v13 = L"ms-windows-store:Assoc?action=",
                  v12 < 0) )
            {
              v13 = L"ms-windows-store:Assoc?protocol=";
            }
            v4 = sub_18004C07C(v25, 91LL, (__int64)v13);
            if ( v4 >= 0 )
              v4 = sub_18024DB1C(v25, 91LL, v17);
            sub_180008184(&v20);
          }
        }
        else
        {
          v14 = ppv;
          sub_1800C57DC((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          v4 = (*(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)v14 + 136LL))(
                 v14,
                 &xmmword_18063D3B8,
                 &v17);
          if ( v4 >= 0 )
          {
            v4 = sub_18004C07C(v25, 91LL, (__int64)L"ms-windows-store:Assoc?fileext=");
            if ( v4 >= 0 )
              v4 = sub_18024DB1C(v25, 91LL, v17 + 2);
          }
        }
        sub_1800C57DC((__int64)&v17);
      }
      sub_1800C57DC((__int64)&pszPath);
    }
    if ( v4 >= 0 )
    {
      pExecInfo.cbSize = 112;
      memset(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.nShow = 1;
      pExecInfo.lpFile = v25;
      if ( ShellExecuteExW(&pExecInfo) )
        v4 = 0;
      else
        v4 = sub_1800B1F90();
    }
  }
LABEL_24:
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
