/*
 * XREFs of ?PosChanged@WindowReadyState@@QEAAXHH@Z @ 0x1801282E8
 * Callers:
 *     ?PushDesiredPositionToWindow@ViewWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z @ 0x18011E620 (-PushDesiredPositionToWindow@ViewWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z.c)
 * Callees:
 *     ??R?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z @ 0x1800BC7E0 (--R-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z.c)
 *     ?Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z @ 0x180126DDC (-Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     ??$WindowReadiness_PendingPositionAdded@AEBQEAUHWND__@@AEA_KAEBJAEBJ@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEA_KAEBJ2@Z @ 0x180177C00 (--$WindowReadiness_PendingPositionAdded@AEBQEAUHWND__@@AEA_KAEBJAEBJ@ViewManagerInteropTraceLogg.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall WindowReadyState::PosChanged(WindowReadyState *this, unsigned int a2, unsigned int a3)
{
  int *v3; // rsi
  _QWORD *v5; // r14
  char v8; // r12
  char v9; // di
  int v10; // r14d
  __int64 v11; // r10
  __int64 v12; // rax
  REGHANDLE v13; // rcx
  unsigned __int64 v14; // [rsp+30h] [rbp-59h] BYREF
  int v15; // [rsp+38h] [rbp-51h] BYREF
  __int64 v16; // [rsp+40h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-29h] BYREF
  int v19; // [rsp+68h] [rbp-21h]
  int v20; // [rsp+6Ch] [rbp-1Dh]
  void *v21; // [rsp+70h] [rbp-19h]
  int v22; // [rsp+78h] [rbp-11h]
  int v23; // [rsp+7Ch] [rbp-Dh]
  __int64 *v24; // [rsp+80h] [rbp-9h]
  int v25; // [rsp+88h] [rbp-1h]
  int v26; // [rsp+8Ch] [rbp+3h]
  int *v27; // [rsp+90h] [rbp+7h]
  int v28; // [rsp+98h] [rbp+Fh]
  int v29; // [rsp+9Ch] [rbp+13h]
  unsigned __int64 *v30; // [rsp+A0h] [rbp+17h]
  int v31; // [rsp+A8h] [rbp+1Fh]
  int v32; // [rsp+ACh] [rbp+23h]

  v3 = (int *)((char *)this + 8);
  v5 = (_QWORD *)((char *)this + 28);
  v8 = *((_DWORD *)this + 2) == 0;
  if ( a2 != *((_DWORD *)this + 7) || a3 != *((_DWORD *)this + 8) )
  {
    if ( *((_BYTE *)this + 24) )
      WindowReadyState::WaitFlags::Set((int *)this + 2, (__int64 *)this, 2);
    v14 = __PAIR64__(a3, a2);
    *v5 = __PAIR64__(a3, a2);
  }
  v9 = 1;
  ++*((_QWORD *)this + 2);
  ViewManagerInteropTraceLogging::WindowReadiness_PendingPositionAdded<HWND__ * const &,unsigned __int64 &,long const &,long const &>(
    this,
    (char *)this + 16,
    v5,
    (char *)this + 32);
  v10 = *v3;
  *v3 |= 8u;
  v11 = *((_QWORD *)ViewManagerInteropLogging::Instance() + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    v12 = *(_QWORD *)this;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v16 = v12;
    v24 = &v16;
    v27 = &v15;
    LODWORD(v14) = *v3;
    v30 = &v14;
    v25 = 8;
    v15 = v10;
    v28 = 4;
    v31 = 4;
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v11 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A08BC - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v13 = *(_QWORD *)(v11 + 32);
    v19 = *UserData;
    v21 = &unk_1806A08C7;
    v20 = 2;
    v22 = 66;
    v23 = 1;
    EventWriteTransfer(v13, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*(_QWORD *)this || *v3 )
    v9 = 0;
  if ( v8 != v9 )
    std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      (__int64)this + 40,
      v9);
}
