/*
 * XREFs of DPA_Merge @ 0x1804B5140
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802F1BE4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x18033E190 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x18033E300 (-Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x18049CA64 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     DPA_Sort @ 0x1800BC0B0 (DPA_Sort.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall DPA_Merge(
        HDPA hdpaDest,
        HDPA hdpaSrc,
        DWORD dwFlags,
        PFNDACOMPARE pfnCompare,
        PFNDPAMERGE pfnMerge,
        LPARAM lParam)
{
  BOOL v6; // ebp
  int v10; // ebx
  int v11; // edi
  _QWORD *v12; // rsi
  __int64 *v13; // r14
  int v14; // eax
  __int64 v15; // rax
  PVOID v16; // rax
  void *v17; // rax
  void *v18; // rax
  char v20; // [rsp+70h] [rbp+18h]

  v20 = dwFlags;
  v6 = 0;
  if ( !hdpaSrc || !hdpaDest || !pfnCompare || !pfnMerge )
    return v6;
  v6 = 1;
  if ( (dwFlags & 1) == 0 )
  {
    DPA_Sort(hdpaSrc, pfnCompare, lParam);
    DPA_Sort(hdpaDest, pfnCompare, lParam);
  }
  v10 = *(_DWORD *)hdpaSrc - 1;
  v11 = *(_DWORD *)hdpaDest - 1;
  v12 = (_QWORD *)(*((_QWORD *)hdpaSrc + 1) + 8LL * v10);
  v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
  while ( v10 >= 0 && v11 >= 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, LPARAM))pfnCompare)(*v13, *v12, lParam);
    if ( v14 )
    {
      if ( v14 > 0 )
      {
        if ( (v20 & 8) != 0 )
        {
          v16 = DPA_DeletePtr(hdpaDest, v11);
          ((void (__fastcall *)(__int64, PVOID, _QWORD, LPARAM))pfnMerge)(2LL, v16, 0LL, lParam);
          v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
        }
        goto LABEL_15;
      }
      if ( (v20 & 4) != 0 )
      {
        v17 = (void *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, LPARAM))pfnMerge)(3LL, *v12, 0LL, lParam);
        if ( !v17 )
        {
LABEL_22:
          v6 = 0;
          break;
        }
        DPA_InsertPtr(hdpaDest, v11 + 1, v17);
        v13 = (__int64 *)(*((_QWORD *)hdpaDest + 1) + 8LL * v11);
      }
      --v10;
      --v12;
    }
    else
    {
      v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, LPARAM))pfnMerge)(1LL, *v13, *v12, lParam);
      if ( !v15 )
        goto LABEL_22;
      --v10;
      *v13 = v15;
      --v12;
LABEL_15:
      --v11;
      --v13;
    }
  }
  if ( (v20 & 4) != 0 && v10 >= 0 )
  {
    while ( 1 )
    {
      v18 = (void *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, LPARAM))pfnMerge)(3LL, *v12, 0LL, lParam);
      if ( !v18 )
        break;
      DPA_InsertPtr(hdpaDest, 0, v18);
      --v12;
      if ( --v10 < 0 )
        return v6;
    }
    return 0;
  }
  return v6;
}
