/*
 * XREFs of sub_180207820 @ 0x180207820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180207F88 @ 0x180207F88 (sub_180207F88.c)
 *     sub_18020BDC4 @ 0x18020BDC4 (sub_18020BDC4.c)
 *     sub_1804666A0 @ 0x1804666A0 (sub_1804666A0.c)
 */

__int64 __fastcall sub_180207820(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  __int64 v9; // r10
  int v10; // ebx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v12[0] = 0LL;
  v8 = sub_180207F88(v12);
  v9 = v12[0];
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = sub_18020BDC4(v12[0], a3, a4);
    if ( v10 >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
        v9 = v12[0];
      }
      *(_DWORD *)(v9 + 32) = *(_DWORD *)a1;
      *(_QWORD *)(v9 + 24) = a2;
      v9 = 0LL;
      v10 = 0;
    }
  }
  if ( v9 )
    sub_1804666A0(v9);
  return (unsigned int)v10;
}
