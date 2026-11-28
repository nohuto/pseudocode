/*
 * XREFs of sub_1805C6EA0 @ 0x1805C6EA0
 * Callers:
 *     sub_180171A90 @ 0x180171A90 (sub_180171A90.c)
 *     sub_180171AA0 @ 0x180171AA0 (sub_180171AA0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C68B8 @ 0x1805C68B8 (sub_1805C68B8.c)
 */

__int64 __fastcall sub_1805C6EA0(LPUNKNOWN punkOuter, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // r8
  int FreeThreadedMarshaler; // esi
  _QWORD *v8; // r8
  __int64 v9; // rax

  *a3 = 0LL;
  if ( sub_180095C50((_DWORD *)a2, &iid) )
  {
    *v6 = punkOuter;
    ((void (__fastcall *)(LPUNKNOWN))punkOuter->AddRef)(punkOuter);
    FreeThreadedMarshaler = 0;
  }
  else
  {
    FreeThreadedMarshaler = sub_1805C68B8((__int64)punkOuter, (_DWORD *)a2);
    if ( FreeThreadedMarshaler >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  if ( FreeThreadedMarshaler < 0 )
  {
    v9 = *(_QWORD *)a2 - 3LL;
    if ( *(_QWORD *)a2 == 3LL )
      v9 = *(_QWORD *)(a2 + 8) - 0x46000000000000C0LL;
    if ( !v9 )
    {
      if ( !punkOuter[6].__vftable )
      {
        sub_1800B27BC((volatile signed __int32 **)&punkOuter[6]);
        FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[6]);
      }
      if ( FreeThreadedMarshaler >= 0 )
        return (*(unsigned int (__fastcall **)(IUnknown_vtbl *, __int64, _QWORD *))punkOuter[6].QueryInterface)(
                 punkOuter[6].__vftable,
                 a2,
                 a3);
    }
  }
  return (unsigned int)FreeThreadedMarshaler;
}
