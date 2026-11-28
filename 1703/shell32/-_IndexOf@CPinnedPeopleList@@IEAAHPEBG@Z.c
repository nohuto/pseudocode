/*
 * XREFs of ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x1802C5CFC
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1802C4A60 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x1802C5110 (-IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802C5870 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedPeopleList::_IndexOf(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  _QWORD *i; // rcx
  const unsigned __int16 *v7; // rax
  int v8; // r11d
  int v9; // edx

  v2 = *((_QWORD *)this + 3);
  v3 = -1;
  v4 = 0;
  if ( v2 )
  {
    for ( i = (_QWORD *)*((_QWORD *)this + 2); ; ++i )
    {
      v7 = a2;
      do
      {
        v8 = *(const unsigned __int16 *)((char *)v7 + *i - (_QWORD)a2);
        v9 = *v7 - v8;
        if ( v9 )
          break;
        ++v7;
      }
      while ( v8 );
      if ( !v9 )
        break;
      if ( (int)++v4 >= v2 )
        return v3;
    }
    return v4;
  }
  return v3;
}
