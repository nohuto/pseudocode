/*
 * XREFs of ?SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z @ 0x18032967C
 * Callers:
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180310FB0 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImpressionData::SetInitialPerfData(
        CImpressionData *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        bool a8,
        bool a9,
        bool a10)
{
  __int64 v14; // r9
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 16, (__int64)&v16);
  *((_QWORD *)this + 8) = a5;
  *((_QWORD *)this + 9) = a6;
  *((_QWORD *)this + 19) = a7;
  *((_BYTE *)this + 164) = a8;
  *((_BYTE *)this + 165) = a9;
  *((_BYTE *)this + 160) = a10;
  *((_QWORD *)this + 6) = a3;
  *((_QWORD *)this + 7) = a4;
  LODWORD(a3) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)this + 168,
                  (__int64)a2,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v14);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  return (unsigned int)a3;
}
