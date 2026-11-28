/*
 * XREFs of ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x18023E09C
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180239FF4 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 * Callees:
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x18023AAE0 (-Compare@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18023ADF8 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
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
  if ( !(unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                        (unsigned __int16 **)v2 + 5,
                        (__int64)L"SystemSetting") )
    return 2147500037LL;
  v6 = (const unsigned __int16 *)*((_QWORD *)v3 + 3);
  if ( !v6 )
    return 2147500037LL;
  *((_BYTE *)v3 + 80) = 1;
  return StartList::CreateATProcess(v5, v6, v3);
}
