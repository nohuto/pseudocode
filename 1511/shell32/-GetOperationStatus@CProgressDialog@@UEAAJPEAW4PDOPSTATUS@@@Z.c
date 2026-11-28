/*
 * XREFs of ?GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z @ 0x180030D30
 * Callers:
 *     ?QueryCancel@CProgressDialog@@UEAAJPEAH@Z @ 0x180030BA0 (-QueryCancel@CProgressDialog@@UEAAJPEAH@Z.c)
 *     ?HasUserCancelled@CProgressDialog@@UEAAHXZ @ 0x180355AD0 (-HasUserCancelled@CProgressDialog@@UEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::GetOperationStatus(CProgressDialog *this, enum PDOPSTATUS *a2)
{
  enum PDOPSTATUS v2; // eax
  int v3; // r8d

  v2 = PDOPS_ERRORS;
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
      v3 = *((_DWORD *)this + 42);
      if ( (v3 & 8) == 0 && (v3 & 7) != 0 )
        v2 = PDOPS_RUNNING;
      *a2 = v2;
    }
  }
  else
  {
    *a2 = PDOPS_STOPPED;
  }
  return 0LL;
}
