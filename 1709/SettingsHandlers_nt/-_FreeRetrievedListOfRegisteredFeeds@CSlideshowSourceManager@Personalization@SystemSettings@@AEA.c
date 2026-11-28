/*
 * XREFs of ?_FreeRetrievedListOfRegisteredFeeds@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAXPEAPEAG0I@Z @ 0x1801644A8
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180164744 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_FreeRetrievedListOfRegisteredFeeds(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned int a4)
{
  __int64 v6; // rbp
  signed __int64 v7; // r14
  LPVOID *v8; // rsi

  if ( a4 )
  {
    v6 = a4;
    v7 = (char *)a2 - (char *)a3;
    v8 = (LPVOID *)a3;
    do
    {
      if ( a2 )
        CoTaskMemFree(*(LPVOID *)((char *)v8 + v7));
      if ( a3 )
        CoTaskMemFree(*v8);
      ++v8;
      --v6;
    }
    while ( v6 );
  }
  if ( a2 )
    CoTaskMemFree(a2);
  if ( a3 )
    CoTaskMemFree(a3);
}
