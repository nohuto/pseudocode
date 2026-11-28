/*
 * XREFs of ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x18000778C
 * Callers:
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x18000770C (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180008024 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1800078D4 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A3790 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct CControlPanelNavLinkCommand *__fastcall CControlPanelNavLinkCommand::Copy(CControlPanelNavLinkCommand *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  const WCHAR *v4; // rcx
  const WCHAR *v5; // rdi
  HRESULT v6; // eax
  unsigned int v7; // edx
  unsigned __int64 v9; // rax
  unsigned int v10; // edx
  _DWORD *v11; // rsi
  char v12; // r14
  unsigned int v13; // ebp
  int v14; // ecx
  int v15; // ecx

  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    *((_WORD *)v2 + 12) = 0;
    v2[4] = 0LL;
    v2[5] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    *(_DWORD *)v3 = *(_DWORD *)this;
    *((_DWORD *)v3 + 1) = *((_DWORD *)this + 1);
    if ( *((_BYTE *)this + 25) )
      *((_BYTE *)v3 + 25) = 1;
    if ( *((_DWORD *)this + 9) )
    {
      v9 = 16LL * *((unsigned int *)this + 9);
      if ( !is_mul_ok(*((unsigned int *)this + 9), 0x10uLL) )
        v9 = -1LL;
      v11 = operator new[](v9, (const struct std::nothrow_t *)&TLV::nothrow);
      if ( v11 )
      {
        v12 = 1;
        v13 = 0;
        if ( *((_DWORD *)this + 9) )
        {
          while ( v12 )
          {
            v14 = *(_DWORD *)(*((_QWORD *)this + 5) + 16LL * v13);
            if ( v14 == 1 )
            {
              v11[4 * v13] = 1;
              v11[4 * v13 + 2] = *(_DWORD *)(*((_QWORD *)this + 5) + 16LL * v13 + 8);
            }
            else if ( v14 == 2 )
            {
              v11[4 * v13] = 2;
              *(_QWORD *)&v11[4 * v13 + 2] = *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * v13 + 8);
            }
            else
            {
              v12 = 0;
              CZeroInitNew::operator delete(v11);
            }
            if ( ++v13 >= *((_DWORD *)this + 9) )
            {
              if ( !v12 )
                break;
              goto LABEL_30;
            }
          }
        }
        else
        {
LABEL_30:
          v15 = *((_DWORD *)this + 9);
          *((_DWORD *)v3 + 8) = *((_DWORD *)this + 8);
          *((_DWORD *)v3 + 9) = v15;
          v3[5] = v11;
        }
      }
      else
      {
        CControlPanelNavLinkCommand::`scalar deleting destructor'((CControlPanelNavLinkCommand *)v3, v10);
        v3 = 0LL;
      }
    }
    if ( v3 )
    {
      if ( *((_BYTE *)this + 24) )
        *((_BYTE *)v3 + 24) = 1;
      v4 = (const WCHAR *)*((_QWORD *)this + 1);
      if ( v4 )
      {
        v5 = (const WCHAR *)*((_QWORD *)this + 2);
        v6 = SHStrDupW(v4, (LPWSTR *)v3 + 1);
        if ( v6 < 0 )
          goto LABEL_16;
        if ( v5 )
          v6 = SHStrDupW(v5, (LPWSTR *)v3 + 2);
        if ( v6 < 0 )
        {
LABEL_16:
          CControlPanelNavLinkCommand::`scalar deleting destructor'((CControlPanelNavLinkCommand *)v3, v7);
          return 0LL;
        }
      }
    }
  }
  return (struct CControlPanelNavLinkCommand *)v3;
}
