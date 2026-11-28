/*
 * XREFs of sub_1801F0114 @ 0x1801F0114
 * Callers:
 *     sub_1801EF8E0 @ 0x1801EF8E0 (sub_1801EF8E0.c)
 * Callees:
 *     sub_1801F04BC @ 0x1801F04BC (sub_1801F04BC.c)
 *     sub_1801F057C @ 0x1801F057C (sub_1801F057C.c)
 *     sub_1801F05CC @ 0x1801F05CC (sub_1801F05CC.c)
 *     sub_1801F10F0 @ 0x1801F10F0 (sub_1801F10F0.c)
 */

__int64 __fastcall sub_1801F0114(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  char v4; // r14
  char v5; // si
  unsigned int v6; // edi
  __int64 v7; // rbx
  int v8; // r8d
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = a1;
  if ( (int)sub_1801F04BC(a1, a2, a3, &v10) >= 0 )
  {
    v7 = v10;
    if ( *(_DWORD *)(v10 + 96) == 1 )
    {
      if ( !(unsigned __int8)sub_1801F05CC() )
      {
        v6 = -2147217662;
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 148) & 1) != 0
          && *((_BYTE *)RequestContext + 145) >= 4u )
        {
          sub_1801F10F0(*((_QWORD *)RequestContext + 17), 10, v7 + 100, v3, v5, v4, v7 + 100);
        }
      }
    }
    else if ( *(_DWORD *)(v10 + 96) == 2 && !(unsigned __int8)sub_1801F057C() )
    {
      v6 = -2147217661;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 148) & 1) != 0
        && *((_BYTE *)RequestContext + 145) >= 4u )
      {
        sub_1801F10F0(*((_QWORD *)RequestContext + 17), 11, v8, v3, v5, v4, v7 + 100);
      }
    }
  }
  return v6;
}
