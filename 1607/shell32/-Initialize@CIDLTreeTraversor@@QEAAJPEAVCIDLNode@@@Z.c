/*
 * XREFs of ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18006FF64
 * Callers:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800E1BEC (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E5540 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E6A38 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7A54 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E7F44 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E8234 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x18025BDAC (-DestroyCallback@-$CDPA_Base@V-$CLinkedWalk@VCIDLNode@@@@V-$CTContainer_PolicyUnOwned@V-$CLinked.c)
 */

__int64 __fastcall CIDLTreeTraversor::Initialize(HDPA *this, struct CIDLNode *a2)
{
  struct CIDLNode *v2; // rbp
  int v4; // esi
  HDPA v5; // rax
  struct _DPA *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  HANDLE ProcessHeap; // rax
  HDPA hdpa; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  if ( !a2 )
    return 2147942487LL;
  v4 = -2147467259;
  v5 = g_pfn_DPA_Create(10);
  *this = v5;
  if ( v5 )
  {
    hdpa = g_pfn_DPA_Create(10);
    v6 = hdpa;
    if ( hdpa )
    {
      v4 = 0;
      do
      {
        if ( v4 < 0 )
          break;
        v7 = operator new(0x10uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v8 = v7;
        if ( v7 )
        {
          v7[1] = 0LL;
          *v7 = (char *)v2 + 32;
        }
        else
        {
          v8 = 0LL;
        }
        if ( !v8 )
          v4 = -2147024882;
        if ( !v4 )
        {
          while ( 1 )
          {
            v9 = (_QWORD *)v8[1];
            if ( v9 || (v9 = (_QWORD *)*v8) != 0LL )
              v8[1] = *v9;
            if ( v8[1] )
              break;
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v8);
            if ( *(int *)v6 <= 0 )
              v8 = 0LL;
            else
              v8 = g_pfn_DPA_DeletePtr(v6, *(_DWORD *)v6 - 1);
            if ( !v8 )
            {
              v4 = 1;
              goto LABEL_19;
            }
          }
          v2 = (struct CIDLNode *)v8[1];
          if ( v2 )
            v2 = (struct CIDLNode *)((char *)v2 + 8);
          if ( DPA_InsertPtr(v6, 0x7FFFFFFF, v8) == -1 || DPA_InsertPtr(*this, 0x7FFFFFFF, v2) == -1 )
            v4 = -2147024882;
        }
      }
      while ( v2 );
LABEL_19:
      g_pfn_DPA_DestroyCallback(v6, DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
      v6 = 0LL;
      hdpa = 0LL;
    }
    if ( v6 )
    {
      CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
        &hdpa,
        CQueueItem::AppliesTo);
      DPA_Destroy(hdpa);
    }
  }
  return (unsigned int)v4;
}
