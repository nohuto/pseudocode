/*
 * XREFs of ?AtlWinModuleTerm@ATL@@YAJPEAU_ATL_WIN_MODULE70@1@PEAUHINSTANCE__@@@Z @ 0x18001E338
 * Callers:
 *     ??1CAtlWinModule@ATL@@QEAA@XZ @ 0x18000B1F0 (--1CAtlWinModule@ATL@@QEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ @ 0x18001E49C (-RemoveAll@-$CSimpleArray@GV-$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ.c)
 */

__int64 __fastcall ATL::AtlWinModuleTerm(struct ATL::_ATL_WIN_MODULE70 *a1, HINSTANCE a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi

  if ( ATL::_AtlWinModule )
  {
    if ( ATL::_AtlWinModule != 72 )
      return 2147942487LL;
    v4 = qword_1803A0550;
    v5 = 0;
    if ( (int)qword_1803A0550 > 0 )
    {
      v6 = 0LL;
      do
      {
        if ( v6 < 0 || v5 >= v4 )
        {
          RaiseException(0xC000008C, 1u, 0, 0LL);
          JUMPOUT(0x18001E3E2LL);
        }
        UnregisterClassA((LPCSTR)*(unsigned __int16 *)(v6 + qword_1803A0548), a2);
        v4 = qword_1803A0550;
        ++v5;
        v6 += 2LL;
      }
      while ( v5 < (int)qword_1803A0550 );
    }
    ATL::CSimpleArray<unsigned short,ATL::CSimpleArrayEqualHelper<unsigned short>>::RemoveAll(&qword_1803A0548);
    DeleteCriticalSection(&stru_1803A0518);
    ATL::_AtlWinModule = 0;
  }
  return 0LL;
}
