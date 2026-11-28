/*
 * XREFs of sub_18020E80C @ 0x18020E80C
 * Callers:
 *     sub_180208020 @ 0x180208020 (sub_180208020.c)
 *     _Cnd_register_at_thread_exit @ 0x180208AE8 (_Cnd_register_at_thread_exit.c)
 *     sub_18020EC18 @ 0x18020EC18 (sub_18020EC18.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18020E80C(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 64);
    while ( v2 >= 0 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 64), v2 + 1, v2);
      if ( v3 == v2 )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 16));
  }
}
