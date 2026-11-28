/*
 * XREFs of ?Skip@CEnumEntry@@UEAAJK@Z @ 0x18033A010
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180119070 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumEntry::Skip(CEnumEntry *this, unsigned int a2)
{
  int TravelEntry; // r14d
  unsigned int v4; // ebp
  int v6; // eax
  int v7; // ecx
  __int64 v8; // r12
  __int64 v9; // r13
  int v10; // ecx
  int v11; // r8d
  int v12; // r8d
  struct ITravelEntry *v14; // [rsp+20h] [rbp-38h] BYREF

  TravelEntry = 0;
  v4 = 0;
  v6 = (*((unsigned __int8 *)this + 12) >> 5) & 1;
  v7 = *((_BYTE *)this + 12) & 1;
  if ( a2 )
  {
    v8 = v6;
    v9 = v7;
    do
    {
      v10 = *((_DWORD *)this + 4);
      v11 = *((_DWORD *)this + 5);
      if ( v8 )
        v12 = v10 + v11;
      else
        v12 = v11 - v10;
      if ( v12 || v9 )
      {
        TravelEntry = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 3), *((struct IUnknown **)this + 4), v12, &v14);
        if ( TravelEntry < 0 )
          break;
        ++*((_DWORD *)this + 4);
        ((void (__fastcall *)(struct ITravelEntry *))v14->lpVtbl->Release)(v14);
      }
      else
      {
        --v4;
        *((_DWORD *)this + 4) = v10 + 1;
      }
      ++v4;
    }
    while ( v4 < a2 );
  }
  if ( v4 != a2 )
    return 1;
  return (unsigned int)TravelEntry;
}
