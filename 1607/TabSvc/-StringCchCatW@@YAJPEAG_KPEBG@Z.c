/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180003EA8
 * Callers:
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x1800029CC (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180004150 (StringCopyWorkerW.c)
 */

HRESULT __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, size_t *a3)
{
  unsigned __int16 *v3; // rax
  size_t v4; // r9
  size_t v6; // [rsp+20h] [rbp-18h]

  v3 = a1;
  v4 = 260LL;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v4;
  }
  while ( v4 );
  if ( v4 )
    return StringCopyWorkerW(&a1[260 - v4], v4, a3, (STRSAFE_PCNZWCH)a3, v6);
  else
    return -2147024809;
}
