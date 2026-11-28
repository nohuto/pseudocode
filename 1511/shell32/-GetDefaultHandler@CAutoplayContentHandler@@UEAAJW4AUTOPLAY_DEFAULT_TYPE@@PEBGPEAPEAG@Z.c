/*
 * XREFs of ?GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z @ 0x180302510
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x180306C54 (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3, char **a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-18h]

  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) == 2 )
    return _AllocStringWorker<CTCoAllocPolicy>(v9, v8, L"MSAutoRun", 9uLL, v11, a4);
  if ( !a3 )
    a3 = *((_QWORD *)&unk_180687950 + 5 * *(int *)(a1 + 12) + 3);
  return _GetDefaultHandler(a2, *((_QWORD *)&unk_180687950 + 5 * *(int *)(a1 + 12) + 2), a3, a4);
}
