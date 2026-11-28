/*
 * XREFs of sub_18038C874 @ 0x18038C874
 * Callers:
 *     sub_18038C510 @ 0x18038C510 (sub_18038C510.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_18038C874(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v5; // ebx
  unsigned int v6; // r15d
  __int64 i; // r14
  int v8; // eax
  _DWORD *v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+38h] [rbp-8h]
  int v15; // [rsp+70h] [rbp+30h] BYREF

  v3 = *(unsigned int *)(a1 + 48);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = sub_1805C9B7C(&v11, v3);
  if ( v5 >= 0 )
  {
    v6 = 0;
    for ( i = v12; v6 < *(_DWORD *)(a1 + 48); ++v6 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 80LL))(
             a2,
             *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * v6),
             &v15) >= 0 )
      {
        if ( i != v14 || (v8 = sub_1805C9B7C(&v11, i + 1), i = v12, v8 >= 0) )
        {
          v12 = ++i;
          v9 = (_DWORD *)(v11 - 4 + 4 * i);
          if ( v9 )
            *v9 = v15;
        }
      }
    }
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 128LL))(a2, (unsigned int)i, v11);
  }
  sub_1801E312C((__int64)&v11);
  return (unsigned int)v5;
}
