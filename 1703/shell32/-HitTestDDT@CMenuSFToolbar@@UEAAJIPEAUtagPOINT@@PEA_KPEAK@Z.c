/*
 * XREFs of ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1804A60A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18002C164 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C0040 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x180496930 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1804A1AA4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x1804A47E4 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1804A555C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9BB8 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z @ 0x1804AA700 (-v_GetFlags@CMenuSFToolbar@@MEAAKH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::HitTestDDT(
        CMenuSFToolbar *this,
        int a2,
        struct tagPOINT *a3,
        unsigned __int64 *a4,
        unsigned int *a5)
{
  int v8; // esi
  char v9; // r14
  LPARAM v10; // rax
  int v11; // r13d
  __int64 v12; // rcx
  struct CMBMsgFilter *MessageFilter; // rax
  int v14; // esi
  HWND v15; // rcx
  int v16; // eax
  int v17; // edx
  int ButtonCmd; // ebx
  char Flags; // al
  int v20; // ecx
  struct IDataObject *v21; // rcx
  unsigned __int64 v23; // rax
  int v24; // eax
  HWND v25; // rcx
  LRESULT v26; // rbx
  const struct _GUID *v27; // r8
  int v28; // eax
  __int64 v29; // rdx
  struct CMBMsgFilter *v30; // rax
  LPARAM lParam; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE Src[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[526]; // [rsp+54h] [rbp-ACh] BYREF

  v8 = a2;
  v9 = 0;
  v10 = *(_QWORD *)((char *)this + 244);
  *((_DWORD *)this + 120) |= 0x20000u;
  v11 = *((_DWORD *)this + 138);
  lParam = v10;
  *((_DWORD *)this + 138) = 0;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
      {
        if ( (*((_DWORD *)this + 120) & 0x4000) == 0 )
        {
          v12 = *(_QWORD *)(*((_QWORD *)this + 50) + 272LL);
          if ( v12 )
          {
            *(_DWORD *)(v12 + 72) &= ~2u;
            CMenuToolbarBase::_SetTimer((HWND *)this + 45, 32777);
          }
        }
        MessageFilter = GetMessageFilter();
        *((_DWORD *)MessageFilter + 130) &= ~1u;
        if ( (*((_BYTE *)this + 480) & 2) != 0 )
        {
          lParam = 0xFFFFFFFFLL;
          SendMessageW(*((HWND *)this + 28), 0x450u, 0LL, (LPARAM)&lParam);
        }
        else
        {
          lParam = *(_QWORD *)((char *)this + 244);
        }
      }
      goto LABEL_33;
    }
    *a5 = 0;
    v14 = -1;
    v15 = (HWND)*((_QWORD *)this + 28);
    Point = *a3;
    ClientToScreen(v15, &Point);
    if ( WindowFromPoint(Point) == *((HWND *)this + 27) )
    {
      lParam = 0xFFFFFFFFLL;
      v14 = -32766;
LABEL_32:
      v23 = v14;
      v8 = a2;
      *a4 = v23;
LABEL_33:
      if ( lParam != *(_QWORD *)((char *)this + 244)
        || v11 != *((_DWORD *)this + 138) && (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) != 0 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) != 0 )
        {
          v24 = -1;
          if ( *((_DWORD *)this + 138) )
            v24 = lParam;
          SendMessageW(*((HWND *)this + 28), 0x448u, v24, 0LL);
          if ( *((_DWORD *)this + 138) )
          {
            Point.x = -1;
            v25 = (HWND)*((_QWORD *)this + 28);
            Point.y = 0;
            SendMessageW(v25, 0x450u, 0LL, (LPARAM)&Point);
          }
        }
        if ( (_DWORD)lParam != *((_DWORD *)this + 61) )
        {
          CMenuToolbarBase::_SetTimer((HWND *)this + 45, 32770);
          v26 = SendMessageW(*((HWND *)this + 28), 0x449u, 0LL, 0LL);
          SendMessageW(*((HWND *)this + 28), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
          IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 50) + 8LL), 5u, v27);
          SendMessageW(*((HWND *)this + 28), 0x449u, v26, 0LL);
        }
        if ( (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) == 0 || !*((_DWORD *)this + 138) )
        {
          v28 = *((_DWORD *)this + 88);
          if ( ((v28 & 0x20) != 0 || *((int *)this + 63) >= 0)
            && (v28 & 0x80000) != 0
            && (v9 & 4) != 0
            && (*((int *)this + 63) >= 0
             || (unsigned int)CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 16), 0LL, 0x39u, 0LL, 0LL)) )
          {
            SendMessageW(*((HWND *)this + 28), 0x450u, 0LL, (LPARAM)&lParam);
          }
        }
        if ( a3 )
          *(_QWORD *)((char *)this + 244) = lParam;
      }
      if ( (*((_BYTE *)this + 480) & 2) == 0 && v8 == 2 )
      {
        *((_DWORD *)this + 61) = -1;
        *((_DWORD *)this + 63) = -1;
      }
      return 0LL;
    }
    v16 = SendMessageW(*((HWND *)this + 28), 0x451u, (WPARAM)a3, (LPARAM)&lParam);
    v17 = lParam;
    if ( v16 )
    {
      if ( (lParam & 0x200000000LL) == 0 && (_DWORD)lParam == *((_DWORD *)this + 63) )
      {
        v14 = -32768;
        goto LABEL_20;
      }
    }
    else
    {
      if ( (_DWORD)lParam == -1 || (lParam & 0x200000000LL) != 0 )
        goto LABEL_20;
      *((_DWORD *)this + 138) = 1;
    }
    v14 = v17;
LABEL_20:
    ButtonCmd = GetButtonCmd(*((HWND *)this + 28), v17);
    Flags = CMenuSFToolbar::v_GetFlags((CMenuSFToolbar *)((char *)this + 360), ButtonCmd);
    v9 = Flags;
    if ( (*((_DWORD *)this + 105) == ButtonCmd || (Flags & 0x44) != 0)
      && (*(_BYTE *)(*((_QWORD *)this + 50) + 304LL) & 2) == 0
      && (unsigned int)CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 16), 0LL, 0x30u, 0LL, 0LL) )
    {
      v20 = *((_DWORD *)this + 138);
      if ( !v20 && (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) != 0 )
        v14 = -32764;
      if ( !*((_QWORD *)this + 68) )
        goto LABEL_32;
      if ( v20 )
      {
        CMenuSFToolbar::_RemoveDescriptionFromDataObject((CMenuSFToolbar *)((char *)this - 16));
        goto LABEL_32;
      }
      memset_0(Src, 0, 0x414uLL);
      LoadStringW(g_hinst, 0x3067u, Buffer, 260);
      v21 = (struct IDataObject *)*((_QWORD *)this + 68);
      Buffer[260] = 0;
      DataObj_SetBlob(v21, g_cfDropDescription, Src, 0x414uLL);
    }
    return 2147500037LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 50) + 304LL) & 2) == 0
    && (unsigned int)CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 16), 0LL, 0x30u, 0LL, 0LL) == 1 )
  {
    v29 = *(_QWORD *)(*((_QWORD *)this + 50) + 272LL);
    if ( v29 )
    {
      *(_DWORD *)(v29 + 72) |= 2u;
      KillTimer(*((HWND *)this + 47), 0x8009uLL);
      v30 = GetMessageFilter();
      *((_DWORD *)v30 + 130) |= 1u;
      return 0LL;
    }
  }
  return 1LL;
}
