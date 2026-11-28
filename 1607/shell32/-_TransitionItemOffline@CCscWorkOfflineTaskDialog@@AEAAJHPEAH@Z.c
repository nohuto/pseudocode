/*
 * XREFs of ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z @ 0x180450B9C
 * Callers:
 *     ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z @ 0x180450640 (-_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z.c)
 *     ?_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x180450690 (-_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x1804506E8 (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x18044FF38 (-DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscUiComTaskContext@@@@@.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::_TransitionItemOffline(CCscWorkOfflineTaskDialog *this, int a2, int *a3)
{
  __int64 result; // rax
  __int64 i; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  void **v11; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+2Ch] [rbp-3Ch]
  __int64 v14; // [rsp+30h] [rbp-38h]
  __int64 v15; // [rsp+38h] [rbp-30h]
  int v16; // [rsp+40h] [rbp-28h]
  int v17; // [rsp+44h] [rbp-24h]

  *a3 = 0;
  result = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 110); i = (unsigned int)(i + 1) )
  {
    v8 = **(_QWORD **)(*((_QWORD *)this + 54) + 8 * i);
    v12 = 0;
    v13 = 0;
    v16 = 0;
    v14 = v8;
    v9 = *(_QWORD *)this;
    v11 = &CTransitionCscScopeOfflineTask::`vftable';
    v10 = *((_QWORD *)this + 53);
    v15 = v9;
    v17 = a2;
    result = CComTaskThread<CCscUiComTaskContext>::DoTask(v10, (__int64)&v11);
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 54) + 8 * i) + 8LL) = result;
    if ( (int)result >= 0 )
      *a3 |= v16;
  }
  return result;
}
