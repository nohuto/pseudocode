/*
 * XREFs of sub_180487340 @ 0x180487340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180461B00 @ 0x180461B00 (sub_180461B00.c)
 */

__int64 __fastcall sub_180487340(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1424) )
  {
    v2 = *(_QWORD *)(a1 + 1392);
    if ( v2 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 136LL))(*(_QWORD *)(a1 + 1392), a2);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 1913;
LABEL_5:
        sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v3);
        return v4;
      }
    }
  }
  else
  {
    v3 = sub_180461B00(a1, a2);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1918;
      goto LABEL_5;
    }
  }
  return 0LL;
}
