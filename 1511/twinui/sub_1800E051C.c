/*
 * XREFs of sub_1800E051C @ 0x1800E051C
 * Callers:
 *     sub_180050400 @ 0x180050400 (sub_180050400.c)
 *     sub_1800DF560 @ 0x1800DF560 (sub_1800DF560.c)
 *     ?dtor$0@?0???1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA @ 0x1802A3EF7 (-dtor$0@-0---1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA.c)
 *     sub_1802A3FE4 @ 0x1802A3FE4 (sub_1802A3FE4.c)
 *     ?dtor$0@?0???1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA_0 @ 0x1802A4052 (-dtor$0@-0---1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA_0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1802FAA98 @ 0x1802FAA98 (sub_1802FAA98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E051C(__int64 a1)
{
  int v2; // ecx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 i; // rdi
  __int64 v7; // rax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = &v8;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 4) )
        break;
      v5 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v2 = sub_1802FAA98(&v9, v5 + 8 + 24 * v4, v5 + 16 + 24 * v4);
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v2 );
    if ( *(_QWORD *)(a1 + 16) )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v7 + 24 * i) == 1 )
        {
          *(_DWORD *)(v7 + 24 * i) = 2;
          sub_1800CE624((__int64 *)(v7 + 8 * (3 * i + 2)));
          ++*(_DWORD *)(a1 + 8);
          --*(_DWORD *)a1;
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  *(_DWORD *)a1 = 0;
  return sub_180132954(a1);
}
