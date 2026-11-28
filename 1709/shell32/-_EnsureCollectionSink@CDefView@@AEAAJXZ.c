/*
 * XREFs of ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x180051C58
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800518CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDefView::_EnsureCollectionSink(CDefView *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // rbx
  __int64 v4; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 155) )
  {
    v3 = DirectUI::HAllocAndZero((DirectUI *)0x30);
    if ( v3 )
    {
      v4 = *((_QWORD *)this + 79);
      *v3 = &CDefViewSink::`vftable'{for `ICollectionEventSink'};
      v3[1] = &CDefViewSink::`vftable'{for `IEventNotificationCallback'};
      *((_DWORD *)v3 + 4) = 1;
      v3[3] = v4;
      v3[4] = this;
      *((_DWORD *)v3 + 10) = GetCurrentThreadId();
    }
    else
    {
      v3 = 0LL;
    }
    *((_QWORD *)this + 155) = v3;
    return v3 == 0LL ? 0x8007000E : 0;
  }
  return v1;
}
