/*
 * XREFs of ?_FindNewestApp@CAppEnumerator@@AEAAXXZ @ 0x1805A1D94
 * Callers:
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1805A0A18 (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 * Callees:
 *     UAIsTrackingEnabledInRegistry @ 0x18009052C (UAIsTrackingEnabledInRegistry.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CAppEnumerator::_FindNewestApp(CAppEnumerator *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // r14
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  __int64 v6; // rdi
  FILETIME FileTime2; // [rsp+20h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-40h] BYREF

  if ( !SHRestricted(REST_NOSMMFUPROGRAMS) && (unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackProgs") )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 2);
    v3 = 0LL;
    FileTime1 = (FILETIME)*((_QWORD *)this + 8);
    v4 = *((_QWORD *)this + 3);
    v5 = (unsigned __int64)(8 * v4 + 7) >> 3;
    if ( v2 > &v2[v4] )
      v5 = 0LL;
    if ( v5 )
    {
      do
      {
        v6 = *v2;
        if ( *(int *)(*v2 + 80LL) <= -1 && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 40LL))(*v2) )
        {
          (**(void (__fastcall ***)(__int64, FILETIME *))v6)(v6, &FileTime2);
          if ( CompareFileTime(&FileTime1, &FileTime2) < 0 )
          {
            FileTime1 = FileTime2;
            *((_QWORD *)this + 9) = v6;
          }
        }
        ++v2;
        ++v3;
      }
      while ( v3 != v5 );
    }
  }
}
