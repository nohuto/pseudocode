/*
 * XREFs of ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x1800E8BE0
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7D88 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E7094 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z @ 0x1800E8B40 (-ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PositionerPriority::Clone(RTL_SRWLOCK *this, struct IShellPositionerPriority **a2)
{
  BOOL v4; // ecx
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 i; // rbx
  struct IShellPositionerPriority *v9; // rcx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, int); // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 3, &SRWLock);
  v4 = LOBYTE(this[4].Ptr) == 0;
  v14 = 0LL;
  v6 = PositionerPriority_CreateInstance(v4, v5, &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      (const char *)(unsigned int)v6,
      -2);
    v9 = (struct IShellPositionerPriority *)v14;
  }
  else
  {
    for ( i = 0LL; i < 5; ++i )
    {
      if ( *((_BYTE *)&this[4].Ptr + i) )
      {
        v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, int))*((_QWORD *)v14->Ptr + 4);
        if ( !(v11 == PositionerPriority::ContainsPositioner
             ? PositionerPriority::ContainsPositioner(v14, i)
             : (unsigned int)v11(v14, i)) )
          (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v14->Ptr + 5))(v14, (unsigned int)i);
      }
    }
    v9 = (struct IShellPositionerPriority *)v14;
    if ( v14 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))v14->Ptr + 1))(v14);
      v9 = (struct IShellPositionerPriority *)v14;
    }
    *a2 = v9;
    v7 = 0;
  }
  if ( v9 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v7;
}
