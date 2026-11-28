/*
 * XREFs of ?_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z @ 0x1800D8D20
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800D5AC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7574 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D78BC (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7BD0 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18021D850 (DSA_GetItemPtr.c)
 */

const struct _AdapterInfo *__fastcall CDisplayData::_GetAdapterInfoFromTargetIndex(CDisplayData *this, int a2)
{
  PVOID ItemPtr; // rdi
  int i; // ebx
  _DWORD *v6; // rax
  int *v7; // rcx
  int v8; // eax

  ItemPtr = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 9);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( i >= (int)v6 || ItemPtr )
      break;
    v7 = (int *)*((_QWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), i) + 2);
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    if ( a2 < v8 )
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), i);
    else
      a2 -= v8;
  }
  return (const struct _AdapterInfo *)ItemPtr;
}
