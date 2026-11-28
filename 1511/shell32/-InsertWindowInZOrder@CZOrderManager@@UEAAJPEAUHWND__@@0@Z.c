/*
 * XREFs of ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1800454C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x18004539C (-_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z.c)
 *     ?InsertItem@?$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z @ 0x1800455BC (-InsertItem@-$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z.c)
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N@Z @ 0x180071D64 (-_FixZOrder@CZOrderManager@@AEAAJ_N@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180072118 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CZOrderManager::InsertWindowInZOrder(CZOrderManager *this, HWND a2, HWND a3)
{
  HDSA *v3; // rdi
  HDSA v5; // rax
  int inserted; // ebx
  _DWORD *v8; // rax
  HWND v9; // [rsp+40h] [rbp-28h] BYREF

  v3 = (HDSA *)((char *)this + 16);
  v9 = a2;
  if ( !*((_QWORD *)this + 2) )
  {
    v5 = g_pfn_DSA_Create(8, 4);
    *v3 = v5;
    if ( !v5 )
      return (unsigned int)-2147024882;
    inserted = CDSA_Base<HWND__ *>::InsertItem(v3, 0LL, &v9);
    if ( inserted < 0 )
    {
      CDSA_Base<HWND__ *>::Destroy(v3);
    }
    else
    {
      CZOrderManager::s_hHook = SetWinEventHook(0x8004u, 0x8004u, 0LL, CZOrderManager::s_EventHookCB, 0, 0, 0);
      CZOrderManager::s_pInstance = this;
    }
    goto LABEL_5;
  }
  if ( a3 == (HWND)1 )
  {
    v8 = *v3;
    if ( *v3 )
      LODWORD(v8) = *v8;
LABEL_11:
    if ( (_DWORD)v8 == -1 )
      return (unsigned int)-2147024809;
    goto LABEL_12;
  }
  if ( a3 )
  {
    LODWORD(v8) = CZOrderManager::_FindWindow(this, a3) + 1;
    goto LABEL_11;
  }
  LODWORD(v8) = 0;
LABEL_12:
  inserted = CDSA_Base<HWND__ *>::InsertItem(v3, (unsigned int)v8, &v9);
LABEL_5:
  if ( inserted >= 0 )
    CZOrderManager::_FixZOrder(this, 0);
  return (unsigned int)inserted;
}
