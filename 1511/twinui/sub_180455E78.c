/*
 * XREFs of sub_180455E78 @ 0x180455E78
 * Callers:
 *     sub_18045D168 @ 0x18045D168 (sub_18045D168.c)
 *     sub_18045F1E8 @ 0x18045F1E8 (sub_18045F1E8.c)
 *     sub_18045F7DC @ 0x18045F7DC (sub_18045F7DC.c)
 *     sub_180483D90 @ 0x180483D90 (sub_180483D90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045D83C @ 0x18045D83C (sub_18045D83C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180455E78(__int64 a1, __int64 a2)
{
  int v4; // esi
  unsigned int v5; // r14d
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned int v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+80h] [rbp+50h] BYREF
  __int64 v13; // [rsp+88h] [rbp+58h] BYREF

  v4 = -1;
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 696) + 56LL))(*(_QWORD *)(a1 + 696), &v11) >= 0 )
  {
    do
    {
      if ( v4 >= 0 || v5 >= v11 )
        break;
      v13 = 0LL;
      v6 = *(_QWORD *)(a1 + 696);
      sub_180008184(&v13);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v5, &v13);
      if ( v7 >= 0 )
      {
        v12 = 0LL;
        v8 = v13;
        sub_180008184(&v12);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v12);
        if ( v7 >= 0 && (unsigned __int8)sub_18045D83C(v9, v12, a2) )
          v4 = v5;
        sub_180008184(&v12);
      }
      sub_180008184(&v13);
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return (unsigned int)v4;
}
