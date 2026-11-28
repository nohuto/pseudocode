/*
 * XREFs of ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z @ 0x18004F97C
 * Callers:
 *     ?AtlFindStringResourceInstance@ATL@@YAPEAUHINSTANCE__@@IG@Z @ 0x1801F62F4 (-AtlFindStringResourceInstance@ATL@@YAPEAUHINSTANCE__@@IG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CAtlBaseModule::GetHInstanceAt(ATL::CAtlBaseModule *this, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi

  v2 = a2;
  EnterCriticalSection(&stru_1803B6948);
  v3 = 0LL;
  if ( (int)v2 <= (int)qword_1803B6978 && (int)v2 >= 0 )
  {
    if ( (_DWORD)v2 == (_DWORD)qword_1803B6978 )
    {
      v3 = qword_1803B6930;
    }
    else
    {
      if ( (int)v2 >= (int)qword_1803B6978 )
      {
        RaiseException(0xC000008C, 1u, 0, 0LL);
        JUMPOUT(0x18004F9F1LL);
      }
      v3 = *((_QWORD *)Block + v2);
    }
  }
  LeaveCriticalSection(&stru_1803B6948);
  return v3;
}
