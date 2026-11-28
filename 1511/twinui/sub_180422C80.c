/*
 * XREFs of sub_180422C80 @ 0x180422C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180423060 @ 0x180423060 (sub_180423060.c)
 *     sub_180423E3C @ 0x180423E3C (sub_180423E3C.c)
 *     sub_180424A30 @ 0x180424A30 (sub_180424A30.c)
 */

__int64 __fastcall sub_180422C80(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  __int64 v9; // rbx
  int v10; // edi
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v12[0] = 0LL;
  v8 = sub_180423060(v12);
  v9 = v12[0];
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = sub_180423E3C(v12[0], a3, a4);
    if ( v10 >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 60));
        v9 = v12[0];
      }
      *(_DWORD *)(v9 + 80) = *(_DWORD *)a1;
      *(_QWORD *)(v9 + 72) = a2;
      v9 = 0LL;
      v10 = 0;
    }
  }
  if ( v9 )
    sub_180424A30(v9);
  return (unsigned int)v10;
}
