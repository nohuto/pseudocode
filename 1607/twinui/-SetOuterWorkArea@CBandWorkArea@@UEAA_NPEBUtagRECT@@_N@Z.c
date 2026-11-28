/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x1800E53A0
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800E0F30 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800E2B6C (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800E4E68 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x1800E5130 (-_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall CBandWorkArea::SetOuterWorkArea(CBandWorkArea *this, struct tagRECT *a2, char a3)
{
  char updated; // si
  BOOL v7; // eax
  bool v8; // bp
  bool v9; // bl
  struct tagRECT v11; // [rsp+20h] [rbp-48h] BYREF

  updated = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  v7 = EqualRect(a2, (const RECT *)((char *)this + 40));
  v8 = !v7;
  v9 = a3 || *((_BYTE *)this + 72) || !v7;
  *((_BYTE *)this + 72) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  if ( v9 )
  {
    updated = CBandWorkArea::_UpdateWorkArea((CBandWorkArea *)((char *)this - 24), a2);
    if ( updated )
    {
      if ( v8 )
      {
        *(_QWORD *)&v11.left = 0LL;
        *(_QWORD *)&v11.right = 0LL;
        CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)((char *)this - 24), &v11, (RTL_SRWLOCK *)this + 23);
      }
    }
  }
  return updated;
}
