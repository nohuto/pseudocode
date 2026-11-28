/*
 * XREFs of ??1CTrackEvents@@UEAA@XZ @ 0x18014D8F0
 * Callers:
 *     ??1CPerfTrackProvider@@EEAA@XZ @ 0x18014D7CC (--1CPerfTrackProvider@@EEAA@XZ.c)
 *     ??_GCTrackEvents@@UEAAPEAXI@Z @ 0x1803BF2D0 (--_GCTrackEvents@@UEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 */

void __fastcall CTrackEvents::~CTrackEvents(CTrackEvents *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CTrackEvents::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
