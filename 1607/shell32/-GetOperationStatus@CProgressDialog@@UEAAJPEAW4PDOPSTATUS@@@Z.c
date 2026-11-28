/*
 * XREFs of ?GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z @ 0x180022D30
 * Callers:
 *     ?QueryCancel@CProgressDialog@@UEAAJPEAH@Z @ 0x180022BA0 (-QueryCancel@CProgressDialog@@UEAAJPEAH@Z.c)
 *     ?HasUserCancelled@CProgressDialog@@UEAAHXZ @ 0x1803ECCB0 (-HasUserCancelled@CProgressDialog@@UEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::GetOperationStatus(CProgressDialog *this, enum PDOPSTATUS *a2)
{
  int v2; // eax
  bool v3; // zf
  enum PDOPSTATUS v4; // eax

  *a2 = PDOPS_ERRORS;
  if ( !*((_DWORD *)this + 33) || *((_DWORD *)this + 38) )
  {
    if ( *((_DWORD *)this + 31) )
    {
      *a2 = PDOPS_CANCELLED;
    }
    else if ( *((_DWORD *)this + 32) )
    {
      *a2 = PDOPS_PAUSED;
    }
    else
    {
      v2 = *((_DWORD *)this + 42);
      if ( (v2 & 8) != 0 )
      {
        *a2 = PDOPS_ERRORS;
      }
      else
      {
        v3 = (v2 & 7) == 0;
        v4 = PDOPS_ERRORS;
        if ( !v3 )
          v4 = PDOPS_RUNNING;
        *a2 = v4;
      }
    }
  }
  else
  {
    *a2 = PDOPS_STOPPED;
  }
  return 0LL;
}
