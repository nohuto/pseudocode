/*
 * XREFs of ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18000DA58
 * Callers:
 *     ?DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@@Z @ 0x18000B3C8 (-DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18000E954 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180019580 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084878 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800854E0 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(
        Microsoft::Diagnostics::CHeartBeat **this,
        const struct Microsoft::Diagnostics::ReadResult *a2)
{
  Microsoft::Diagnostics::CRingBufferEventStore *v4; // rbx
  int v5; // eax
  Microsoft::Diagnostics::CRingBufferEventStore *v6; // rax
  int v7; // eax
  int v8; // edi
  int *v9; // rcx
  int v10; // eax
  Microsoft::Diagnostics::CHeartBeat *v11; // rcx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  char v15; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::Diagnostics::CHeartBeat **v17; // [rsp+70h] [rbp+8h] BYREF
  char *v18; // [rsp+78h] [rbp+10h]

  v4 = (Microsoft::Diagnostics::CRingBufferEventStore *)(this + 5);
  v18 = (char *)(this + 5);
  v5 = _Mtx_lock((_Mtx_t)(this + 5));
  std::_Check_C_return(v5);
  v13 = *((_DWORD *)a2 + 19);
  Microsoft::Diagnostics::CBlackBox::LogEvent(&xmmword_1801CEDE0, 2LL, 0LL, *((unsigned int *)a2 + 18));
  v6 = (Microsoft::Diagnostics::CRingBufferEventStore *)(this + 1);
  if ( this + 1 != (Microsoft::Diagnostics::CHeartBeat **)v4 )
  {
    do
    {
      if ( *(_QWORD *)v6 == *(_QWORD *)a2 )
        break;
      v6 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)v6 + 8);
    }
    while ( v6 != v4 );
    if ( v6 != v4 )
    {
      v17 = this;
      wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v14, &v17);
      v7 = Microsoft::Diagnostics::CRingBuffer::Erase(*(Microsoft::Diagnostics::CRingBuffer **)a2, *((_DWORD *)a2 + 18));
      v8 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x242,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v7,
          v13);
      if ( v8 == -2147020583 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x247,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)0x800710D9LL,
          v13);
        Microsoft::Diagnostics::CRingBuffer::Clear(*(Microsoft::Diagnostics::CRingBuffer **)a2);
        Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
          this[15],
          *(_DWORD *)(*(_QWORD *)a2 + 44LL));
      }
      else if ( v8 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x24F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v8,
          v13);
      }
      v9 = *(int **)a2;
      if ( **(_DWORD **)a2 != *(_DWORD *)(*(_QWORD *)a2 + 64LL) && (double)v9[10] * 100.0 / (double)v9[11] < 80.0 )
      {
        v11 = this[v9[16] + 1];
        v12 = *(_DWORD *)v11;
        *((_DWORD *)v11 + 16) = *(_DWORD *)v11;
        *((_DWORD *)v11 + 15) = v12;
        *((_DWORD *)v11 + 14) = v12;
        *(_DWORD *)(*(_QWORD *)a2 + 64LL) = **(_DWORD **)a2;
      }
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  v10 = _Mtx_unlock(v4);
  std::_Check_C_return(v10);
}
