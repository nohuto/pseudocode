/*
 * XREFs of ?_Tidy@?$ctype@D@std@@IEAAXXZ @ 0x1800ED794
 * Callers:
 *     ??1?$ctype@D@std@@MEAA@XZ @ 0x1800E3C9C (--1-$ctype@D@std@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::ctype<char>::_Tidy(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 <= 0 )
  {
    if ( v1 < 0 )
      operator delete[](*(void **)(a1 + 24));
  }
  else
  {
    free(*(void **)(a1 + 24));
  }
  free(*(void **)(a1 + 40));
}
