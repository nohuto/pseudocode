/*
 * XREFs of ?GetFileOffsetForLineNumber@CFileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z @ 0x180132A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801329A8 (-FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileLineTracker::GetFileOffsetForLineNumber(
        Microsoft::Diagnostics::CFileLineTracker *this,
        unsigned int a2)
{
  bool v4; // si
  unsigned int v5; // r8d
  __int64 v6; // rdx
  char v7; // cl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 8) == -1 )
  {
    Microsoft::Diagnostics::CFileLineTracker::FillBuffer(this);
    *((_DWORD *)this + 8) = 0;
  }
  if ( a2 < *((_DWORD *)this + 8) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v4 = 0;
  while ( *((_DWORD *)this + 8) != a2 )
  {
    v5 = *((_DWORD *)this + 10);
    if ( *((_DWORD *)this + 9) < v5 )
    {
      do
      {
        if ( v4 && ++*((_DWORD *)this + 8) == a2 )
          break;
        v6 = *((unsigned int *)this + 9);
        v7 = *(_BYTE *)(v6 + *((_QWORD *)this + 2));
        *((_DWORD *)this + 9) = v6 + 1;
        v4 = v7 == 10;
      }
      while ( (int)v6 + 1 < v5 );
      if ( *((_DWORD *)this + 9) < v5 )
        continue;
    }
    Microsoft::Diagnostics::CFileLineTracker::FillBuffer(this);
  }
  return (unsigned int)(*((_DWORD *)this + 2) + *((_DWORD *)this + 9));
}
