/*
 * XREFs of ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18000C6EC
 * Callers:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18002C68C (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800388B4 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x1800397A0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180039B7C (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003A00C (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLTreeTraversor::Initialize(HDPA *this, struct CIDLNode *a2)
{
  __int64 v2; // rbp
  int v4; // edi
  HDPA v5; // rax
  struct _DPA *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  HANDLE ProcessHeap; // rax

  v2 = (__int64)a2;
  if ( !a2 )
    return 2147942487LL;
  v4 = -2147467259;
  v5 = g_pfn_DPA_Create(10);
  *this = v5;
  if ( v5 )
  {
    v6 = g_pfn_DPA_Create(10);
    if ( v6 )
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
          *v7 = v2 + 32;
        }
        else
        {
          v8 = 0LL;
        }
        if ( !v8 )
          v4 = -2147024882;
        if ( !v4 )
        {
          do
          {
            v9 = (_QWORD *)v8[1];
            if ( !v9 )
            {
              v9 = (_QWORD *)*v8;
              if ( !*v8 )
                goto LABEL_33;
            }
            v8[1] = *v9;
LABEL_33:
            if ( v8[1] )
              break;
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v8);
            if ( *(int *)v6 <= 0 )
              v8 = 0LL;
            else
              v8 = g_pfn_DPA_DeletePtr(v6, *(_DWORD *)v6 - 1);
            if ( !v8 )
              v4 = 1;
            v2 &= -(__int64)(v8 != 0LL);
          }
          while ( !v4 );
          if ( !v4 )
          {
            v2 = (v8[1] + 8LL) & -(__int64)(v8[1] != 0LL);
            if ( DPA_InsertPtr(v6, 0x7FFFFFFF, v8) == -1 )
            {
              v4 = -2147024882;
            }
            else if ( DPA_InsertPtr(*this, 0x7FFFFFFF, (void *)v2) == -1 )
            {
              v4 = -2147024882;
            }
          }
        }
      }
      while ( v2 );
      g_pfn_DPA_DestroyCallback(v6, DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
    }
  }
  return (unsigned int)v4;
}
