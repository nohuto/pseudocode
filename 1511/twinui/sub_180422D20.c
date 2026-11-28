/*
 * XREFs of sub_180422D20 @ 0x180422D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180423230 @ 0x180423230 (sub_180423230.c)
 *     sub_180423E7C @ 0x180423E7C (sub_180423E7C.c)
 *     sub_180424AE0 @ 0x180424AE0 (sub_180424AE0.c)
 */

__int64 __fastcall sub_180422D20(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  __int64 v9; // rbx
  int v10; // edi
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v12[0] = 0LL;
  v8 = sub_180423230(v12);
  v9 = v12[0];
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = sub_180423E7C(v12[0], a3, a4);
    if ( v10 >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 44));
        v9 = v12[0];
      }
      *(_DWORD *)(v9 + 64) = *(_DWORD *)a1;
      *(_QWORD *)(v9 + 56) = a2;
      v9 = 0LL;
      v10 = 0;
    }
  }
  if ( v9 )
    sub_180424AE0(v9);
  return (unsigned int)v10;
}
