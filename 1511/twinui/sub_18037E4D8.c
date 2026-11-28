/*
 * XREFs of sub_18037E4D8 @ 0x18037E4D8
 * Callers:
 *     sub_180379C20 @ 0x180379C20 (sub_180379C20.c)
 *     sub_18037ED88 @ 0x18037ED88 (sub_18037ED88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180369830 @ 0x180369830 (sub_180369830.c)
 *     sub_18037AA70 @ 0x18037AA70 (sub_18037AA70.c)
 *     sub_18037C170 @ 0x18037C170 (sub_18037C170.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_18037DDDC @ 0x18037DDDC (sub_18037DDDC.c)
 */

__int64 __fastcall sub_18037E4D8(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v4; // r15
  __int64 v6; // rcx
  __int64 v7; // rdi
  unsigned int v8; // edx
  unsigned int v10; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+24h] [rbp-1Ch] BYREF
  int v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+38h] BYREF

  v4 = a2;
  if ( sub_18037DDDC(a1)
    && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 64) + 32LL))(*(_QWORD *)(v6 + 64))
    && (int)sub_18037DA94(a1) >= 0 )
  {
    if ( (_DWORD)v4 )
    {
      do
      {
        v13[0] = 0LL;
        v7 = *(_QWORD *)(a1 + 88);
        sub_180008184(v13);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, v13) >= 0
          && (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v13[0] + 80LL))(v13[0], *a3, &v14) >= 0
          && (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v13[0] + 288LL))(v13[0], v14, &v11) >= 0
          && (int)sub_180369830(v13[0], v14, &v10, 0LL) >= 0
          && v10
          && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v13[0] + 360LL))(v13[0], v14, v11, &v12) >= 0
          && !v12 )
        {
          sub_18037C170(a1 + 8, *a3);
        }
        sub_180008184(v13);
        ++a3;
        --v4;
      }
      while ( v4 );
    }
    v8 = *(_DWORD *)(a1 + 32);
    if ( v8 )
      sub_18037AA70(a1 + 8, v8);
  }
  return 0LL;
}
