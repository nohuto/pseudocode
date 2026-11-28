/*
 * XREFs of ??1CCommandFolder@@EEAA@XZ @ 0x1800E8F30
 * Callers:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x1800E9000 (--_ECCommandFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ @ 0x180047B58 (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ.c)
 */

void __fastcall CCommandFolder::~CCommandFolder(CCommandFolder *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  *(_QWORD *)this = &CCommandFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CCommandFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CCommandFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 3) = &CCommandFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 5) = &CCommandFolder::`vftable'{for `CItemIDFactory<COMMANDITEM,117842473>'};
  CoTaskMemFree(*((LPVOID *)this + 8));
  if ( *((_QWORD *)this + 9) )
  {
    v2 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v3 = 0LL;
      do
      {
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)(v3 + *((_QWORD *)this + 9)));
        ++v2;
        v3 += 16LL;
      }
      while ( v2 < *((_QWORD *)this + 10) );
    }
    CoTaskMemFree(*((LPVOID *)this + 9));
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>((_QWORD *)this + 5);
  *((_QWORD *)this + 3) = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
}
