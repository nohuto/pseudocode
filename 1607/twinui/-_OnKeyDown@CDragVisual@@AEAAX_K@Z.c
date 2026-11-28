/*
 * XREFs of ?_OnKeyDown@CDragVisual@@AEAAX_K@Z @ 0x18055F89C
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560AEC (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ @ 0x18055EF3C (-_ClearVisualFeedback@CDragVisual@@AEAAXXZ.c)
 *     ?_CommitPlacement@CDragVisual@@AEAAXXZ @ 0x18055EF7C (-_CommitPlacement@CDragVisual@@AEAAXXZ.c)
 *     ?_OnMovePlacement@CDragVisual@@AEAAXW4PlaceModeKey@@@Z @ 0x18055FD10 (-_OnMovePlacement@CDragVisual@@AEAAXW4PlaceModeKey@@@Z.c)
 */

void __fastcall CDragVisual::_OnKeyDown(CDragVisual *this, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rdx

  if ( !*((_BYTE *)this + 316) && !*((_BYTE *)this + 317) && !*((_DWORD *)this + 80) )
  {
    v3 = a2 - 13;
    if ( !v3 )
      goto LABEL_17;
    v4 = v3 - 14;
    if ( !v4 )
    {
      CDragVisual::_CancelPlacement(this);
      return;
    }
    v5 = v4 - 5;
    if ( v5 )
    {
      v6 = v5 - 5;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 != 1 )
              return;
            v9 = 3LL;
          }
          else
          {
            v9 = 2LL;
          }
        }
        else
        {
          v9 = 1LL;
        }
      }
      else
      {
        v9 = 0LL;
      }
      CDragVisual::_OnMovePlacement(this, v9);
      CDragVisual::_ClearVisualFeedback(this);
      *((_BYTE *)this + 318) = 1;
    }
    else
    {
LABEL_17:
      CDragVisual::_CommitPlacement(this);
    }
  }
}
