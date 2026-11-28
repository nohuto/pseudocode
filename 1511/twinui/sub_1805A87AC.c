/*
 * XREFs of sub_1805A87AC @ 0x1805A87AC
 * Callers:
 *     sub_18039ACA0 @ 0x18039ACA0 (sub_18039ACA0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int sub_1805A87AC()
{
  _UNKNOWN **v0; // rax
  unsigned __int64 v1; // r14
  _QWORD *v2; // rsi
  LPVOID v3; // rdi
  LPVOID ppv; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v6[10]; // [rsp+48h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh] BYREF

  v0 = &retaddr;
  if ( !byte_180762920 )
  {
    ppv = 0LL;
    byte_180762920 = 1;
    LODWORD(v0) = CoCreateInstance(&stru_1806DB8D8, 0LL, 1u, &stru_1806DB8C8, &ppv);
    if ( (int)v0 >= 0 )
    {
      v1 = 0LL;
      v6[0] = &unk_180759F20;
      v2 = v6;
      v6[1] = &dword_180762930;
      v6[2] = &unk_180759F40;
      v6[3] = &dword_180762934;
      v6[4] = &unk_180759F60;
      v6[5] = &dword_180762924;
      v6[6] = &unk_180759F80;
      v6[7] = &dword_180762928;
      v6[8] = &unk_180759FA0;
      v6[9] = &dword_18076292C;
      do
      {
        if ( (int)v0 < 0 )
          break;
        LODWORD(v0) = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *v2, v2[1]);
        ++v1;
        v2 += 2;
      }
      while ( v1 < 5 );
    }
    v3 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      LODWORD(v0) = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return (int)v0;
}
