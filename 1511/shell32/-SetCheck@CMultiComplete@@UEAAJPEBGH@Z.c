/*
 * XREFs of ?SetCheck@CMultiComplete@@UEAAJPEBGH@Z @ 0x180482AF0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Search@?$CDSA_Base@UCMCCandidate@@@@QEBAHPEBUCMCCandidate@@HP6AH00_J@Z1I@Z @ 0x1804827F0 (-Search@-$CDSA_Base@UCMCCandidate@@@@QEBAHPEBUCMCCandidate@@HP6AH00_J@Z1I@Z.c)
 *     ?Search@?$CDSA_Base@UCMCMatch@@@@QEBAHPEBUCMCMatch@@HP6AH00_J@Z1I@Z @ 0x180482978 (-Search@-$CDSA_Base@UCMCMatch@@@@QEBAHPEBUCMCMatch@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CMultiComplete::SetCheck(HDSA *this, const unsigned __int16 *a2, int a3)
{
  HDSA *v5; // rbx
  int v6; // eax
  _DWORD *ItemPtr; // rax
  unsigned int v8; // esi
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF

  if ( *((_DWORD *)this + 54) )
  {
    ++g_cMCObjects;
    v5 = this + 22;
    v10 = (unsigned __int64)a2;
    v11 = (unsigned __int64)a2;
    v6 = CDSA_Base<CMCCandidate>::Search(this + 22, (const struct CMCCandidate *)&v11);
    if ( v6 != -1 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*v5, v6);
      ItemPtr[4] = a3;
      if ( this[8] )
      {
        v10 = (unsigned __int64)ItemPtr;
        v8 = CDSA_Base<CMCMatch>::Search(this + 25, &v10);
        if ( v8 != -1 )
          (*(void (__fastcall **)(HDSA, __int64, _QWORD))(*(_QWORD *)this[8] + 88LL))(this[8], 1LL, v8);
      }
    }
    *(_QWORD *)&v11 = 0LL;
    CoTaskMemFree(0LL);
    --g_cMCObjects;
  }
  return 1LL;
}
