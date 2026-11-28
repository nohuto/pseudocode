/*
 * XREFs of ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x18044E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N@Z @ 0x18007FFDC (-_FixZOrder@CZOrderManager@@AEAAJ_N@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800801F0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?InsertItem@?$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z @ 0x18044E3B8 (-InsertItem@-$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z.c)
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x18044E52C (-_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CZOrderManager::InsertWindowInZOrder(CZOrderManager *this, HWND a2, HWND a3)
{
  HDSA *v3; // rdi
  HDSA v5; // rax
  int inserted; // ebx
  HDSA v7; // rax
  HWND v9; // [rsp+40h] [rbp-28h] BYREF

  v3 = (HDSA *)((char *)this + 16);
  v9 = a2;
  if ( *((_QWORD *)this + 2) )
  {
    if ( a3 == (HWND)1 )
    {
      v7 = *v3;
      if ( *v3 )
        LODWORD(v7) = *(_DWORD *)v7;
    }
    else
    {
      if ( !a3 )
      {
        LODWORD(v7) = 0;
LABEL_13:
        inserted = CDSA_Base<HWND__ *>::InsertItem(v3, (int)v7, &v9);
        goto LABEL_14;
      }
      LODWORD(v7) = CZOrderManager::_FindWindow(this, a3) + 1;
    }
    if ( (_DWORD)v7 == -1 )
      return (unsigned int)-2147024809;
    goto LABEL_13;
  }
  v5 = g_pfn_DSA_Create(8, 4);
  *v3 = v5;
  if ( !v5 )
    return (unsigned int)-2147024882;
  inserted = CDSA_Base<HWND__ *>::InsertItem(v3, 0, &v9);
  if ( inserted < 0 )
  {
    CDSA_Base<HWND__ *>::Destroy(v3);
  }
  else
  {
    CZOrderManager::s_hHook = SetWinEventHook(0x8004u, 0x8004u, 0LL, CZOrderManager::s_EventHookCB, 0, 0, 0);
    CZOrderManager::s_pInstance = this;
  }
LABEL_14:
  if ( inserted >= 0 )
    CZOrderManager::_FixZOrder(this, 0);
  return (unsigned int)inserted;
}
