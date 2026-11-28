/*
 * XREFs of sub_180402C00 @ 0x180402C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180402DD8 @ 0x180402DD8 (sub_180402DD8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180402C00(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 56LL))(*(_QWORD *)(a1 + 104), *(_QWORD *)(a1 + 120));
  if ( *(_DWORD *)(a1 + 136) )
  {
    v8 = 0LL;
    sub_1800CA7D0(&v8);
    v3 = sub_180402DD8(a1 - 32, &v8);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 102;
LABEL_8:
      sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v3);
      sub_1800CA7D0(&v8);
      return v4;
    }
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, *(unsigned int *)(a1 + 136));
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 103;
      goto LABEL_8;
    }
    sub_1800CA7D0(&v8);
  }
  return 0LL;
}
