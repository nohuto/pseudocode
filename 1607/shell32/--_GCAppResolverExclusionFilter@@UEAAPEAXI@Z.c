/*
 * XREFs of ??_GCAppResolverExclusionFilter@@UEAAPEAXI@Z @ 0x1800D9600
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800719A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsof.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1800D9C14 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CAppResolverExclusionFilter *__fastcall CAppResolverExclusionFilter::`scalar deleting destructor'(
        CAppResolverExclusionFilter *this,
        char a2)
{
  __int64 v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx
  HANDLE ProcessHeap; // rax

  *(_QWORD *)this = &CAppResolverExclusionFilter::`vftable';
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (struct _DPA *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 5) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 5) = 0LL;
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 4) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( *((_QWORD *)this + 3) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((char *)this + 24);
  if ( *((_QWORD *)this + 2) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
