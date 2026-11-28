/*
 * XREFs of ?get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DA940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ @ 0x18013B3F8 (-IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::get_IsApplicable(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        bool *a2)
{
  RTL_SRWLOCK *v4; // rbx
  CHandWritingData *v5; // rcx
  bool v6; // bl
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 224);
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  v8 = v4;
  v5 = (CHandWritingData *)*((_QWORD *)this + 29);
  v6 = 0;
  if ( *((_BYTE *)v5 + 2048) && !CHandWritingData::IsCHStoCHTConversionSupported(v5) )
    v6 = !CHandWritingData::IsCHStoCHTConversionSupported(*((CHandWritingData **)this + 29));
  *a2 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return 0LL;
}
