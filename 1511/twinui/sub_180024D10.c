/*
 * XREFs of sub_180024D10 @ 0x180024D10
 * Callers:
 *     sub_180024C50 @ 0x180024C50 (sub_180024C50.c)
 *     sub_180026EC0 @ 0x180026EC0 (sub_180026EC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180025128 @ 0x180025128 (sub_180025128.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800F2FA0 @ 0x1800F2FA0 (sub_1800F2FA0.c)
 *     sub_1800F3250 @ 0x1800F3250 (sub_1800F3250.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180024D10(__int64 a1, unsigned __int8 a2, __int64 a3, int a4)
{
  IUnknown *v7; // rcx
  HWND v8; // r15
  void *v9; // rdi
  unsigned __int8 v10; // bl
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  IUnknown *v13; // rcx
  void (__fastcall *v14)(void *); // rdi
  void *v15; // rdi
  void (__fastcall *v17)(void *, __int64, _QWORD); // rdi
  void *v18; // [rsp+30h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-31h] BYREF
  LPARAM v20; // [rsp+40h] [rbp-29h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v22[32]; // [rsp+58h] [rbp-11h] BYREF
  void **p_ppvOut; // [rsp+78h] [rbp+Fh]
  __int64 v24; // [rsp+80h] [rbp+17h]

  v7 = *(IUnknown **)(a1 + 8);
  ppvOut = 0LL;
  IUnknown_QueryService(v7, &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  v8 = 0LL;
  if ( ppvOut )
  {
    if ( (*(int (__fastcall **)(void *, LPARAM *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v20) >= 0 )
    {
      v18 = 0LL;
      lParam[0] = (LPARAM)&v18;
      lParam[1] = v20;
      EnumWindows(EnumFunc, (LPARAM)lParam);
      v8 = (HWND)v18;
    }
    v9 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v8 )
    {
      v10 = 0;
      if ( a2 )
      {
        v10 = *(_BYTE *)(a1 + 100);
        if ( SendMessageW(v8, 0x5BFu, 0LL, 0LL) )
        {
          if ( *(_BYTE *)(a1 + 65) )
            a2 = 0;
          *(_BYTE *)(a1 + 64) = 1;
        }
      }
      if ( SendMessageW(v8, 0x5BEu, a2, v10) )
      {
        *(_BYTE *)(a1 + 64) = a2;
        if ( a2 )
        {
          v11 = *(_DWORD **)(sub_180025128() + 8);
          if ( v11 )
          {
            if ( *v11 )
            {
              LODWORD(ppvOut) = a4;
              sub_180025128();
              v12 = *(_QWORD *)(sub_180025128() + 8);
              if ( *(_DWORD *)v12 > 5u
                && (*(_QWORD *)(v12 + 16) & 0x200000000000LL) != 0
                && (*(_QWORD *)(v12 + 24) & 0x200000000000LL) == *(_QWORD *)(v12 + 24) )
              {
                v24 = 4LL;
                p_ppvOut = &ppvOut;
                sub_1800AEDB0(v12, &unk_180642206, 0LL, 0LL, 3, v22);
              }
            }
          }
          v13 = *(IUnknown **)(a1 + 8);
          v18 = 0LL;
          if ( IUnknown_QueryService(v13, &stru_1805EF230, &stru_1805EEC90, &v18) >= 0 )
          {
            v14 = *(void (__fastcall **)(void *))(*(_QWORD *)v18 + 120LL);
            if ( (char *)v14 == (char *)sub_1800F2FA0 )
              sub_1800F2FA0(v18);
            else
              v14(v18);
          }
          v15 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
      }
      if ( !*(_BYTE *)(a1 + 64) )
      {
        v18 = 0LL;
        sub_180008184((__int64 *)&v18);
        if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF230, &stru_1805EEC90, &v18) >= 0 )
        {
          v17 = *(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v18 + 32LL);
          if ( (char *)v17 == (char *)sub_1800F3250 )
            sub_1800F3250(v18, 3LL, 0LL);
          else
            v17(v18, 3LL, 0LL);
        }
        *(_BYTE *)(a1 + 65) = 0;
        *(_BYTE *)(a1 + 101) = 0;
        sub_180008184((__int64 *)&v18);
      }
    }
  }
  return 0LL;
}
