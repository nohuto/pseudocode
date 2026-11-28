/*
 * XREFs of sub_18043C600 @ 0x18043C600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180439858 @ 0x180439858 (sub_180439858.c)
 *     sub_18043CAA4 @ 0x18043CAA4 (sub_18043CAA4.c)
 */

__int64 __fastcall sub_18043C600(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 - 80;
  v7 = *(_OWORD *)(a1 + 48);
  v3 = sub_18043CAA4(a1 - 80, &v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 582;
LABEL_3:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v3);
    return v4;
  }
  if ( !*(_QWORD *)(a1 + 248) )
  {
    v9 = v1;
    *((_QWORD *)&v7 + 1) = &v9;
    *(_QWORD *)&v7 = v1;
    v3 = sub_180439858((__int64)&v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 603;
      goto LABEL_3;
    }
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 128LL))(
         *(_QWORD *)(a1 + 104),
         *(_QWORD *)(a1 + 248),
         0LL,
         0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 607;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 248) + 48LL))(*(_QWORD *)(a1 + 248));
  return 0LL;
}
