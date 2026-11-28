/*
 * XREFs of ?GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z @ 0x18010AE10
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18010A724 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x18010B1DC (-ValidateRecord@ResourceHolder@@QEBA_NKK@Z.c)
 */

__int64 __fastcall PublisherManifestResource::GetResourceString(
        PublisherManifestResource *this,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  _QWORD *v4; // rbx
  unsigned int v5; // edx
  _QWORD *v6; // r10
  __int64 v7; // r11
  _DWORD *v8; // rdx

  if ( !a2 )
  {
    *a3 = 0LL;
    return 0LL;
  }
  v4 = (_QWORD *)((char *)this + 96);
  if ( ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)this + 96), a2, 4u) )
  {
    v8 = (_DWORD *)(*v4 + v5);
    if ( *v8 > 6u
      && (__int64)v8 + (unsigned int)*v8 - *v4 < *(unsigned int *)(v7 + 120)
      && !*((_WORD *)v8 + (((unsigned __int64)(unsigned int)*v8 - 4) >> 1) + 1) )
    {
      *v6 = v8 + 1;
      return 0LL;
    }
  }
  return 13LL;
}
