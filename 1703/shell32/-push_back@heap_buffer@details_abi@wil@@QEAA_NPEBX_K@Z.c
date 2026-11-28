/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800A7ADC
 * Callers:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18006D0B0 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18006E1C0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

bool __fastcall wil::details_abi::heap_buffer::push_back(wil::details_abi::heap_buffer *this, const void *a2)
{
  rsize_t v3; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdi
  HANDLE ProcessHeap; // rax
  DirectUI *v9; // rax
  DirectUI *v10; // r14
  rsize_t v11; // r15
  void *v12; // rdx
  DirectUI *v13; // rcx
  void *v14; // rcx

  v3 = 0LL;
  v5 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( *((_QWORD *)this + 1) - *(_QWORD *)this + 16LL >= v5 )
  {
    v6 = 16LL;
    if ( 2 * v5 > 0x10 )
      v6 = 2 * v5;
    if ( v5 < v6 )
    {
      v7 = (v6 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
      ProcessHeap = GetProcessHeap();
      v9 = (DirectUI *)HeapAlloc(ProcessHeap, 0, v7);
      v10 = v9;
      if ( !v9 )
        return (char)v9;
      v11 = *((_QWORD *)this + 1) - *(_QWORD *)this;
      memcpy_s(v9, v7, *(const void *const *)this, v11);
      v13 = (DirectUI *)*((_QWORD *)this + 3);
      if ( v10 != v13 )
      {
        if ( v13 )
          DirectUI::HFree(v13, v12);
        *((_QWORD *)this + 3) = v10;
      }
      *(_QWORD *)this = v10;
      *((_QWORD *)this + 1) = (char *)v10 + v11;
      *((_QWORD *)this + 2) = (char *)v10 + v7;
    }
  }
  v14 = (void *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)v14 < *((_QWORD *)this + 2) )
    v3 = *((_QWORD *)this + 2) - (_QWORD)v14;
  memcpy_s(v14, v3, a2, 0x10uLL);
  *((_QWORD *)this + 1) += 16LL;
  LOBYTE(v9) = 1;
  return (char)v9;
}
