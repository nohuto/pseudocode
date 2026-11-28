/*
 * XREFs of ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18048982C
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180484B50 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$CTSmartObj@PEAUHACCEL__@@V?$CAutoHandle_Policy@PEAUHACCEL__@@@@@@QEAAXXZ @ 0x180486FB0 (-Release@-$CTSmartObj@PEAUHACCEL__@@V-$CAutoHandle_Policy@PEAUHACCEL__@@@@@@QEAAXXZ.c)
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180489ADC (-_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_SetContractID@CPickerController@@AEAAJXZ @ 0x18048A520 (-_SetContractID@CPickerController@@AEAAJXZ.c)
 */

__int64 __fastcall CPickerController::_Initialize(CPickerController *this, const struct PICKER_CALLER_INFORMATION *a2)
{
  HACCEL AcceleratorsW; // rbx
  int Error; // ebx
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  const unsigned __int16 *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  const unsigned __int16 *v17; // r8
  __int64 v19; // [rsp+20h] [rbp-18h]

  AcceleratorsW = LoadAcceleratorsW((HINSTANCE)&_ImageBase, (LPCWSTR)0x3E9);
  CTSmartObj<HACCEL__ *,CAutoHandle_Policy<HACCEL__ *>>::Release((HACCEL *)this + 75);
  *((_QWORD *)this + 75) = AcceleratorsW;
  if ( AcceleratorsW || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = CPickerController::_InitializePersistenceState(this, a2);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 120LL))(this);
      if ( Error >= 0 )
      {
        v6 = -1LL;
        if ( *((_QWORD *)a2 + 1) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
          *((_QWORD *)this + 16) = -1LL;
          v9 = -1LL;
          *((_QWORD *)this + 17) = -1LL;
          v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
          do
            ++v9;
          while ( v10[v9] );
          Error = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v10, v9, v19, (unsigned __int16 **)this + 15);
        }
        else
        {
          Error = 0;
        }
        if ( Error >= 0 )
        {
          if ( *(_QWORD *)a2 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 728);
            *((_QWORD *)this + 92) = -1LL;
            v13 = -1LL;
            *((_QWORD *)this + 93) = -1LL;
            v14 = *(const unsigned __int16 **)a2;
            do
              ++v13;
            while ( v14[v13] );
            Error = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v14, v13, v19, (unsigned __int16 **)this + 91);
          }
          else
          {
            Error = 0;
          }
          if ( Error >= 0 )
          {
            if ( *((_QWORD *)a2 + 2) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 752);
              *((_QWORD *)this + 95) = -1LL;
              *((_QWORD *)this + 96) = -1LL;
              v17 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
              do
                ++v6;
              while ( v17[v6] );
              Error = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, v17, v6, v19, (unsigned __int16 **)this + 94);
            }
            else
            {
              Error = 0;
            }
            if ( Error >= 0 )
              Error = CPickerController::_SetContractID(this);
          }
        }
      }
      (*(void (__fastcall **)(CPickerController *))(*(_QWORD *)this + 208LL))(this);
    }
  }
  return (unsigned int)Error;
}
