/*
 * XREFs of ?unlock@timed_mutex@std@@QEAAXXZ @ 0x1800CFF64
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800771F0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x1800CE8E0 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800CF9D0 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::timed_mutex::unlock(char *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax

  v2 = _Mtx_lock((_Mtx_t)this);
  if ( v2 )
    std::_Throw_C_error(v2);
  *((_DWORD *)this + 38) = 0;
  v3 = _Mtx_unlock((_Mtx_t)this);
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = _Cnd_signal((_Cnd_t)(this + 80));
  if ( v4 )
    std::_Throw_C_error(v4);
}
