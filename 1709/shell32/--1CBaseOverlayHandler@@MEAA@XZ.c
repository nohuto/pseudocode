/*
 * XREFs of ??1CBaseOverlayHandler@@MEAA@XZ @ 0x1803792C0
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180379320 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@.c)
 *     ??_GCBaseOverlayHandler@@MEAAPEAXI@Z @ 0x180379360 (--_GCBaseOverlayHandler@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008A5D8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBaseOverlayHandler::~CBaseOverlayHandler(CBaseOverlayHandler *this)
{
  __int64 v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CBaseOverlayHandler::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    CTContainer_PolicyLocalMem::DestroyMem(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
}
