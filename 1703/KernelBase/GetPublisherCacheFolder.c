/*
 * XREFs of GetPublisherCacheFolder @ 0x1800C7A30
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800C83AC (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 */

__int64 __fastcall GetPublisherCacheFolder(
        StateSpace *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  unsigned int v5; // edi
  int PublisherCacheFolder; // ebx

  v5 = 1;
  if ( !a1 )
  {
    PublisherCacheFolder = 6;
LABEL_3:
    v5 = 0;
LABEL_18:
    Logging::LogApiSetError(L"GetPublisherCacheFolder", PublisherCacheFolder);
    goto LABEL_19;
  }
  if ( !a2 || !*a2 )
  {
    PublisherCacheFolder = 87;
    goto LABEL_15;
  }
  if ( !a4 )
  {
LABEL_7:
    PublisherCacheFolder = 87;
    goto LABEL_3;
  }
  if ( *a4 )
  {
    if ( !a3 )
      goto LABEL_7;
LABEL_12:
    if ( !*a4 )
      goto LABEL_7;
    goto LABEL_13;
  }
  if ( a3 )
    goto LABEL_12;
LABEL_13:
  PublisherCacheFolder = StateSpace::GetPublisherCacheFolder(a1, a2, a3, a4);
LABEL_15:
  if ( PublisherCacheFolder )
  {
    v5 = 0;
    if ( PublisherCacheFolder != 122 || a3 )
      goto LABEL_18;
  }
LABEL_19:
  RtlSetLastWin32Error(PublisherCacheFolder);
  return v5;
}
