/*
 * XREFs of sub_1803824A0 @ 0x1803824A0
 * Callers:
 *     sub_180379D50 @ 0x180379D50 (sub_180379D50.c)
 *     sub_18037A0D0 @ 0x18037A0D0 (sub_18037A0D0.c)
 *     sub_18037C170 @ 0x18037C170 (sub_18037C170.c)
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 *     sub_180381520 @ 0x180381520 (sub_180381520.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1803770D0 @ 0x1803770D0 (sub_1803770D0.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_18038059C @ 0x18038059C (sub_18038059C.c)
 *     sub_180381EEC @ 0x180381EEC (sub_180381EEC.c)
 *     sub_1803833DC @ 0x1803833DC (sub_1803833DC.c)
 *     sub_1803846A0 @ 0x1803846A0 (sub_1803846A0.c)
 */

__int64 __fastcall sub_1803824A0(__int64 a1, wchar_t *a2, unsigned int a3)
{
  int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // rbx
  unsigned int v9; // r15d
  __int64 v11; // [rsp+20h] [rbp-69h] BYREF
  __int64 v12; // [rsp+28h] [rbp-61h] BYREF
  _QWORD v13[8]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v14; // [rsp+70h] [rbp-19h]
  int v15; // [rsp+74h] [rbp-15h]
  _BYTE v16[40]; // [rsp+80h] [rbp-9h] BYREF

  v6 = sub_1803833DC();
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    v6 = sub_18037FFF0(*(_QWORD *)(a1 + 40), a2, &v11);
    if ( v6 >= 0 )
    {
      v7 = sub_1803770D0(a3);
      v8 = v11;
      v9 = v7;
      if ( (unsigned __int8)sub_1803846A0(v11, v7) )
      {
        memset(v13, 0, sizeof(v13));
        v15 = 0;
        v14 = v9;
        memset(v16, 0, sizeof(v16));
        v12 = v8;
        sub_180007414(&v12);
        v6 = sub_180381EEC((__int64)v13, (__int64)a2, &v12, (__int64)v16);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _BYTE *))(**(_QWORD **)(a1 + 48) + 48LL))(
                 *(_QWORD *)(a1 + 48),
                 a3,
                 1LL,
                 v16);
        sub_18038059C((__int64)v13);
      }
    }
    sub_180008184(&v11);
  }
  return (unsigned int)v6;
}
