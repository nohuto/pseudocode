/*
 * XREFs of sub_1801EF6BC @ 0x1801EF6BC
 * Callers:
 *     sub_1801EF8E0 @ 0x1801EF8E0 (sub_1801EF8E0.c)
 * Callees:
 *     sub_18005AEE0 @ 0x18005AEE0 (sub_18005AEE0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801F0268 @ 0x1801F0268 (sub_1801F0268.c)
 *     sub_1801F0BFC @ 0x1801F0BFC (sub_1801F0BFC.c)
 *     sub_1801F0CA8 @ 0x1801F0CA8 (sub_1801F0CA8.c)
 *     sub_1801F1010 @ 0x1801F1010 (sub_1801F1010.c)
 *     sub_1801F10F0 @ 0x1801F10F0 (sub_1801F10F0.c)
 */

__int64 __fastcall sub_1801EF6BC(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  __int64 result; // rax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rcx

  *a3 = 0;
  if ( a2 )
  {
    sub_1800C57DC(a1 + 32);
    *(_QWORD *)(a1 + 40) = -1LL;
    *(_QWORD *)(a1 + 48) = -1LL;
    sub_18005AEE0(a2, (_QWORD *)(a1 + 32));
  }
  result = sub_1801F0268(a1);
  if ( (int)result >= 0 )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1801F0BFC(*(_QWORD *)(a1 + 24), v7, (_DWORD)a2, **(_DWORD **)(a1 + 24), *(_QWORD *)(a1 + 24) + 100LL);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 148) & 1) != 0
      && *((_BYTE *)RequestContext + 145) >= 4u )
    {
      sub_1801F10F0(
        *((_QWORD *)RequestContext + 17),
        12,
        *(_QWORD *)(a1 + 24),
        (_DWORD)a2,
        **(_DWORD **)(a1 + 24),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
        *(_QWORD *)(a1 + 24) + 100LL);
    }
    StartMessagePump();
    *a3 = *(_DWORD *)(a1 + 56);
    if ( (qword_18075F640 & 8) != 0 )
      sub_1801F0CA8(
        *(_QWORD *)(a1 + 24) + 100,
        *(_QWORD *)(a1 + 24),
        (_DWORD)a2,
        **(_DWORD **)(a1 + 24),
        *(_QWORD *)(a1 + 24) + 100LL,
        *(_DWORD *)(a1 + 56));
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 148) & 1) != 0
      && *((_BYTE *)RequestContext + 145) >= 4u )
    {
      sub_1801F1010(
        *((_QWORD *)RequestContext + 17),
        *(_QWORD *)(a1 + 24),
        v8,
        (_DWORD)a2,
        **(_DWORD **)(a1 + 24),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
        *(_DWORD *)(a1 + 56),
        *(_QWORD *)(a1 + 24) + 100LL);
    }
    v9 = *(_QWORD *)(a1 + 24);
    result = *(unsigned int *)(v9 + 88);
    if ( !(_DWORD)result || *(_DWORD *)(a1 + 56) != 2 )
    {
      result = *(unsigned int *)(v9 + 92);
      if ( !(_DWORD)result || *(_DWORD *)(a1 + 56) != 3 )
        return 2556505LL;
    }
  }
  return result;
}
