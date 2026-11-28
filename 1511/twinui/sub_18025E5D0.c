/*
 * XREFs of sub_18025E5D0 @ 0x18025E5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020BDC4 @ 0x18020BDC4 (sub_18020BDC4.c)
 *     sub_18025E720 @ 0x18025E720 (sub_18025E720.c)
 *     sub_1804666A0 @ 0x1804666A0 (sub_1804666A0.c)
 */

__int64 __fastcall sub_18025E5D0(_BYTE *a1, __int64 a2, _DWORD *a3)
{
  int v6; // eax
  __int64 v7; // r10
  int v8; // ebx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v10[0] = 0LL;
  v6 = sub_18025E720(v10);
  v7 = v10[0];
  v8 = v6;
  if ( v6 >= 0 )
  {
    v8 = sub_18020BDC4(v10[0], a3);
    if ( v8 >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 12));
        v7 = v10[0];
      }
      *(_DWORD *)(v7 + 32) = *(_DWORD *)a1;
      *(_QWORD *)(v7 + 24) = a2;
      v7 = 0LL;
      v8 = 0;
    }
  }
  if ( v7 )
    sub_1804666A0(v7);
  return (unsigned int)v8;
}
