/*
 * XREFs of ?SetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1@Z @ 0x1802DE090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::SetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  if ( !a4 )
    a4 = *((_QWORD *)&unk_180529630 + 5 * *(int *)(a1 + 12) + 3);
  return _SetDefaultHandler(a2, *((_QWORD *)&unk_180529630 + 5 * *(int *)(a1 + 12) + 2), a3, a4);
}
