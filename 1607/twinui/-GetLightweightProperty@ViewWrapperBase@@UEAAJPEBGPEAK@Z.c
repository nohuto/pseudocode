/*
 * XREFs of ?GetLightweightProperty@ViewWrapperBase@@UEAAJPEBGPEAK@Z @ 0x18054A210
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsName@LightweightProperty@LightweightPropertySet@@QEAA_NPEBG@Z @ 0x180179DCC (-IsName@LightweightProperty@LightweightPropertySet@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::GetLightweightProperty(RTL_SRWLOCK *this, const WCHAR *a2, unsigned int *a3)
{
  __int64 v6; // rbx
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 18, &SRWLock);
  *a3 = 0;
  v6 = 0LL;
  if ( this[10].Ptr )
  {
    while ( !LightweightPropertySet::LightweightProperty::IsName((HSTRING *)(*((_QWORD *)this[9].Ptr + v6) + 8LL), a2) )
    {
      if ( (PVOID)++v6 >= this[10].Ptr )
        goto LABEL_6;
    }
    *a3 = *(_DWORD *)(*((_QWORD *)this[9].Ptr + v6) + 16LL);
    v7 = 0;
  }
  else
  {
LABEL_6:
    v7 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36C,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
      (const char *)0x80070490LL);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v7;
}
