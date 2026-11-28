/*
 * XREFs of ?CheckForActionHangs@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D22C
 * Callers:
 *     ?OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3FC (-OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800FD240 (--G-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBA-AV01@_J.c)
 *     ?ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x1800FD4C8 (-ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?end@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@2@XZ @ 0x1800FD960 (-end@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUtcWatchdog::CheckForActionHangs(Microsoft::Diagnostics::CUtcWatchdog *this)
{
  __int64 *v2; // r10
  __int64 *v3; // r9
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // r8
  char *v8; // rbx
  __int64 *v9; // rax
  __int64 *i; // rax
  _Mtx_t v11; // [rsp+28h] [rbp-50h] BYREF
  char v12; // [rsp+30h] [rbp-48h]
  _BYTE v13[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v14[40]; // [rsp+50h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  ULONGLONG v16; // [rsp+80h] [rbp+8h] BYREF
  ULONGLONG v17; // [rsp+88h] [rbp+10h]
  char *v18; // [rsp+90h] [rbp+18h]

  v16 = 0LL;
  QueryUnbiasedInterruptTime(&v16);
  v17 = v16;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::CUtcWatchdog *)((char *)this + 240));
  v2 = (__int64 *)*((_QWORD *)this + 40);
  v3 = (__int64 *)*v2;
  while ( v3 != v2 )
  {
    if ( v3[9] )
    {
      v5 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end(v3 + 5, v13);
      v6 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator-(v5, v14);
      v7 = *(_QWORD **)v6;
      if ( *(_QWORD *)v6 )
        v7 = (_QWORD *)*v7;
      if ( *(_QWORD *)(*(_QWORD *)(v7[1] + 8 * ((*(_QWORD *)(v6 + 16) >> 1) & (v7[2] - 1LL)))
                     + 8 * (*(_QWORD *)(v6 + 16) & 1LL)) < v17 )
      {
        v8 = (char *)OpenThread(0x1FFFFFu, 0, *((_DWORD *)v3 + 8));
        v18 = v8;
        Microsoft::Diagnostics::CUtcWatchdog::ReportException(this, 0x512u, v8, retaddr);
        if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v8);
        break;
      }
    }
    if ( !*((_BYTE *)v3 + 25) )
    {
      v9 = (__int64 *)v3[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v3 = i;
        v3 = i;
      }
      else
      {
        do
        {
          v3 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  if ( v12 )
  {
    v4 = _Mtx_unlock(v11);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
}
