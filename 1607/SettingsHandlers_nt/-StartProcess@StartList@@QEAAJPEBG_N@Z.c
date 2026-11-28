/*
 * XREFs of ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x18029A55C
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x18029642C (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 * Callees:
 *     ??8ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x180296F38 (--8ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180297378 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 */

__int64 __fastcall StartList::StartProcess(StartList *this, const unsigned __int16 *a2)
{
  struct Accommodation *v2; // rax
  struct Accommodation *v3; // rbx
  StartList *v5; // rcx
  const unsigned __int16 *v6; // rdx

  v2 = Accommodation::Open(a2);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  if ( ATL::operator==((__int64)v2 + 40) )
    return 2147500037LL;
  v6 = (const unsigned __int16 *)*((_QWORD *)v3 + 3);
  if ( !v6 )
    return 2147500037LL;
  *((_BYTE *)v3 + 80) = 1;
  return StartList::CreateATProcess(v5, v6, v3);
}
