/*
 * XREFs of ??1CBaseOverlayHandler@@MEAA@XZ @ 0x1803799C8
 * Callers:
 *     ??_GCBaseOverlayHandler@@MEAAPEAXI@Z @ 0x180379A30 (--_GCBaseOverlayHandler@@MEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180379A60 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@VNil@Details@23.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800C0A28 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
