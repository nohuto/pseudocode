/*
 * XREFs of ?GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z @ 0x1800541B8
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800537CC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x180054230 (-ValidateRecord@ResourceHolder@@QEBA_NKK@Z.c)
 */

__int64 __fastcall PublisherManifestResource::GetResourceString(
        PublisherManifestResource *this,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  _QWORD *v3; // rbx
  unsigned int v4; // edx
  _QWORD *v5; // r10
  __int64 v6; // r11
  _DWORD *v7; // rdx

  if ( !a2 )
  {
    *a3 = 0LL;
    return 0LL;
  }
  v3 = (_QWORD *)((char *)this + 96);
  if ( ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)this + 96), a2, 4u) )
  {
    v7 = (_DWORD *)(*v3 + v4);
    if ( *v7 > 6u
      && (__int64)v7 + (unsigned int)*v7 - *v3 < *(unsigned int *)(v6 + 120)
      && !*((_WORD *)v7 + (((unsigned __int64)(unsigned int)*v7 - 4) >> 1) + 1) )
    {
      *v5 = v7 + 1;
      return 0LL;
    }
  }
  return 13LL;
}
