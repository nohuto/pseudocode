/*
 * XREFs of ?OnIdleStateChanged@CApplicationManager@@UEAAJH@Z @ 0x18000CCD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationManager::OnIdleStateChanged(CApplicationManager *this, int a2)
{
  unsigned int v3; // edi
  unsigned __int64 v4; // rbp
  unsigned __int64 i; // rbx
  __int64 v7; // r14
  char v8; // al

  v3 = 2 - (a2 != 0);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v3 != *((_DWORD *)this + 132) )
  {
    v4 = *((_QWORD *)this + 44);
    for ( i = 0LL; i < v4; ++i )
    {
      v7 = *(_QWORD *)(*((_QWORD *)this + 43) + 8 * i);
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 280LL))(v7);
      if ( (v8 & 1) != 0 || (v8 & 8) != 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 104LL))(v7, v3);
    }
    *((_DWORD *)this + 132) = v3;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
