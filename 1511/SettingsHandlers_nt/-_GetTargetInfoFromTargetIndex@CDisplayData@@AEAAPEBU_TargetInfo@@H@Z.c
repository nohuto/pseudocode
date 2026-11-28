/*
 * XREFs of ?_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z @ 0x1800D9854
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D4390 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7574 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D78BC (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7BD0 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z @ 0x1800D8050 (-_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18021D850 (DSA_GetItemPtr.c)
 */

const struct _TargetInfo *__fastcall CDisplayData::_GetTargetInfoFromTargetIndex(CDisplayData *this, int a2)
{
  __int64 v5; // rbx
  int v6; // esi
  int i; // ebp
  _DWORD *v8; // rax
  int v9; // eax
  PVOID ItemPtr; // rcx
  int *v11; // rax
  int v12; // eax
  int *v13; // rax
  int v14; // eax

  if ( a2 == -1 )
    return 0LL;
  v5 = 0LL;
  v6 = 0;
  for ( i = 0; ; ++i )
  {
    v8 = (_DWORD *)*((_QWORD *)this + 9);
    v9 = v8 ? *v8 : 0;
    if ( i >= v9 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), i);
    v11 = (int *)*((_QWORD *)ItemPtr + 2);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( a2 < v6 + v12 )
      return (const struct _TargetInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)ItemPtr + 2), a2 - v6);
    v13 = (int *)*((_QWORD *)ItemPtr + 2);
    if ( v13 )
      v14 = *v13;
    else
      v14 = 0;
    v6 += v14;
  }
  return (const struct _TargetInfo *)v5;
}
