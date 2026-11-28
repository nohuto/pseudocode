/*
 * XREFs of sub_1803707F4 @ 0x1803707F4
 * Callers:
 *     sub_18036AA60 @ 0x18036AA60 (sub_18036AA60.c)
 *     sub_18036B620 @ 0x18036B620 (sub_18036B620.c)
 *     sub_18036F5E4 @ 0x18036F5E4 (sub_18036F5E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803707F4(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // edi
  LPVOID v5; // rdi
  __int64 v6; // rdi
  void *v7; // rbx
  void *v9; // [rsp+30h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-1h] BYREF
  __int128 v13; // [rsp+50h] [rbp+7h] BYREF
  int v14; // [rsp+60h] [rbp+17h]
  int v15; // [rsp+64h] [rbp+1Bh]
  __int128 v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+78h] [rbp+2Fh]
  int v18; // [rsp+7Ch] [rbp+33h]

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806D81A8, 0LL, 1u, &stru_1806BC6F0, &ppv);
  if ( v4 >= 0 )
  {
    psi = 0LL;
    sub_180008184((__int64 *)&psi);
    v4 = SHGetKnownFolderItem(&kfid, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, (void **)&psi);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      sub_180008184((__int64 *)&v9);
      v4 = SHCreateShellItemArrayFromShellItem(psi, &stru_18061F928, &v9);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)ppv + 88LL))(ppv, v9);
      sub_180008184((__int64 *)&v9);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        sub_180008184((__int64 *)&v9);
        if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)a1 + 224LL))(a1, &v9) >= 0 )
          v4 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)ppv + 96LL))(ppv, v9);
        sub_180008184((__int64 *)&v9);
        if ( v4 >= 0 )
        {
          v13 = xmmword_18063C788;
          v14 = 3;
          v17 = 2;
          v16 = xmmword_18063C7A0;
          v15 = 1;
          v18 = 1;
          v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int128 *))(*(_QWORD *)ppv + 64LL))(ppv, 2LL, &v13);
          if ( v4 >= 0 )
          {
            v11 = 0LL;
            v5 = ppv;
            sub_180008184(&v11);
            v4 = (*(__int64 (__fastcall **)(LPVOID, const IID *, __int64 *))(*(_QWORD *)v5 + 104LL))(
                   v5,
                   &stru_1805F5EB8,
                   &v11);
            if ( v4 >= 0 )
            {
              v9 = 0LL;
              v6 = v11;
              sub_180008184((__int64 *)&v9);
              v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, void **))(*(_QWORD *)v6 + 24LL))(
                     v6,
                     0LL,
                     &unk_1806A97B0,
                     &stru_1806213E0,
                     &v9);
              if ( v4 >= 0 )
              {
                v7 = v9;
                if ( v9 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
                  v7 = v9;
                }
                *a2 = v7;
                v4 = 0;
              }
              sub_180008184((__int64 *)&v9);
            }
            sub_180008184(&v11);
          }
        }
      }
    }
    sub_180008184((__int64 *)&psi);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
