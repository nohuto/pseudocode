/*
 * XREFs of ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x18037B000
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x18037B340 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::IsEjectable(CMtPtLocal *this)
{
  unsigned int IsVirtualDevice; // r8d

  if ( ((*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
     || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 456LL))(this)
     || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this)
     && CMtPtLocal::CanUseVolume(this)
     && (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) & 0x2000000) != 0
     && (*(unsigned int (**)(void))(*(_QWORD *)this + 488LL))()
     || (IsVirtualDevice = CMtPtLocal::IsVirtualDevice(this)) != 0)
    && CMtPtLocal::CanUseVolume(this)
    && (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) & 0x1000000) != 0 )
  {
    return 0;
  }
  return IsVirtualDevice;
}
