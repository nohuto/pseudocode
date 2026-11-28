/*
 * XREFs of sub_18004B170 @ 0x18004B170
 * Callers:
 *     sub_1800AF510 @ 0x1800AF510 (sub_1800AF510.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801064B0 @ 0x1801064B0 (sub_1801064B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B170(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD *); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v4 = *a2 - 0x40AACAD4E511E73CLL;
  if ( *a2 == 0x40AACAD4E511E73CLL )
    v4 = a2[1] + 0xFA038756C46E541LL;
  if ( v4 )
  {
    v7 = -2147467263;
    v9 = 33LL;
LABEL_9:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\tabletmode\\lib\\applayoutcache.cpp", v7);
    return v7;
  }
  v5 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 32);
  if ( (char *)v5 == (char *)sub_1801064B0 )
    v6 = sub_1801064B0(a1 - 32, a3, a4);
  else
    v6 = v5(a1 - 32, a3, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 34LL;
    goto LABEL_9;
  }
  return v7;
}
