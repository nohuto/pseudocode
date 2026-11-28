/*
 * XREFs of ?_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z@Z @ 0x1800D8B78
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7574 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D78BC (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7BD0 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_CanSourceConnectToTarget@CDisplayData@@AEAA_NAEBU_LUID@@II@Z @ 0x1800D86D8 (-_CanSourceConnectToTarget@CDisplayData@@AEAA_NAEBU_LUID@@II@Z.c)
 *     DSA_GetItemPtr @ 0x18021D850 (DSA_GetItemPtr.c)
 */

const struct _SourceInfo *__fastcall CDisplayData::_FindSourceForTarget(
        CDisplayData *this,
        struct _LUID *a2,
        unsigned int a3,
        bool (*a4)(struct CDisplayData *, const struct _SourceInfo *, unsigned int))
{
  __int64 v4; // rbx
  int i; // edi
  _DWORD *v10; // rax
  int v11; // eax
  int *ItemPtr; // rax
  int *v13; // rsi

  v4 = 0LL;
  for ( i = 0; ; ++i )
  {
    v10 = (_DWORD *)a2[1];
    v11 = v10 ? *v10 : 0;
    if ( i >= v11 )
      break;
    ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*(HDSA *)&a2[1], i);
    v13 = ItemPtr;
    if ( (!a4 || ((unsigned __int8 (__fastcall *)(CDisplayData *, int *, _QWORD))a4)(this, ItemPtr, a3))
      && CDisplayData::_CanSourceConnectToTarget(this, a2, *v13, a3) )
    {
      return (const struct _SourceInfo *)v13;
    }
  }
  return (const struct _SourceInfo *)v4;
}
