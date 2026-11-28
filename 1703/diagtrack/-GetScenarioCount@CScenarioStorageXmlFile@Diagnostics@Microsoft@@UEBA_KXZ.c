/*
 * XREFs of ?GetScenarioCount@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18011F130
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::GetScenarioCount(
        Microsoft::Diagnostics::CScenarioStorageXmlFile *this)
{
  __int64 v2; // rdi
  __int64 *v3; // rcx
  __int64 *v4; // rax
  __int64 *v5; // rdx
  __int64 *i; // rdx
  int v7; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::CScenarioStorageXmlFile *)((char *)this + 8));
  v2 = 0LL;
  v3 = (__int64 *)*((_QWORD *)this + 11);
  v4 = (__int64 *)*v3;
  while ( v4 != v3 )
  {
    v2 += v4[9];
    if ( !*((_BYTE *)v4 + 25) )
    {
      v5 = (__int64 *)v4[2];
      if ( *((_BYTE *)v5 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v5;
          v5 = (__int64 *)*v5;
        }
        while ( !*((_BYTE *)v5 + 25) );
      }
    }
  }
  if ( v10 )
  {
    v7 = _Mtx_unlock(v9);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return v2;
}
