/*
 * XREFs of ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z @ 0x1804CB244
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x1804CAE78 (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x1804CB080 (-_RestoreDefaults@CSearchPropSheet@@AEAAXXZ.c)
 */

void __fastcall CSearchPropSheet::_UpdateAdvSearchDlg(CSearchPropSheet *this, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  HWND v8; // rbx
  HWND Parent; // rax

  v3 = a2 - 30978;
  if ( v3 )
  {
    v4 = v3 - 4;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            if ( v7 == 1 )
              CSearchPropSheet::_RestoreDefaults(this);
          }
          else
          {
            *((_DWORD *)this + 7) = *((_DWORD *)this + 7) == 0;
          }
        }
        else
        {
          *((_DWORD *)this + 6) = *((_DWORD *)this + 6) == 0;
        }
      }
      else
      {
        *((_DWORD *)this + 5) = *((_DWORD *)this + 5) == 0;
      }
    }
    else
    {
      *((_DWORD *)this + 4) = *((_DWORD *)this + 4) == 0;
    }
  }
  else
  {
    *((_DWORD *)this + 2) = *((_DWORD *)this + 2) == 0;
  }
  v8 = *(HWND *)this;
  Parent = GetParent(v8);
  SendMessageW(Parent, 0x468u, (WPARAM)v8, 0LL);
}
