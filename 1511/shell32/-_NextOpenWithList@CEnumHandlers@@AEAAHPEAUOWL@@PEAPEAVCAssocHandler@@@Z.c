/*
 * XREFs of ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1800383E0
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800381A0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?Release@CAssocHandler@@UEAAKXZ @ 0x180038D20 (-Release@CAssocHandler@@UEAAKXZ.c)
 *     ??0CAssocHandler@@QEAA@XZ @ 0x180038DB8 (--0CAssocHandler@@QEAA@XZ.c)
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18003933C (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::_NextOpenWithList(CEnumHandlers *this, struct OWL *a2, struct CAssocHandler **a3)
{
  unsigned int v6; // edi
  DWORD v7; // edx
  HKEY v8; // rcx
  int v9; // eax
  LSTATUS v10; // eax
  __int64 v11; // rsi
  unsigned int v12; // ebp
  CAssocHandler *v13; // rax
  struct CAssocHandler *v14; // rdi
  unsigned int (*v15)(CAssocHandler *__hidden); // rsi
  DWORD cchName[4]; // [rsp+40h] [rbp-268h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-258h] BYREF

  *a3 = 0LL;
  v6 = 0;
  while ( *(_QWORD *)a2 )
  {
    if ( v6 )
      return v6;
    v7 = *((_DWORD *)a2 + 2);
    v8 = *(HKEY *)a2;
    v9 = *((_DWORD *)a2 + 3) + 1;
    cchName[0] = 260;
    if ( (v9 & 0xFFFFFFFB) != 0 )
      v10 = RegEnumValueW(v8, v7, Name, cchName, 0LL, 0LL, 0LL, 0LL);
    else
      v10 = RegEnumKeyExW(v8, v7, Name, cchName, 0LL, 0LL, 0LL, 0LL);
    if ( v10 )
    {
      RegCloseKey(*(HKEY *)a2);
      *(_QWORD *)a2 = 0LL;
      continue;
    }
    ++*((_DWORD *)a2 + 2);
    v11 = *((_QWORD *)this + 2);
    v12 = *((_DWORD *)a2 + 3);
    *a3 = 0LL;
    v13 = (CAssocHandler *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
      v14 = CAssocHandler::CAssocHandler(v13);
    else
      v14 = 0LL;
    if ( v14 )
    {
      if ( (unsigned int)CAssocHandler::Init(v14, v12, v11, Name) )
      {
        *a3 = v14;
        v6 = 1;
        continue;
      }
      v15 = *(unsigned int (**)(CAssocHandler *__hidden))(*(_QWORD *)v14 + 16LL);
      if ( v15 == CAssocHandler::Release )
        CAssocHandler::Release(v14);
      else
        ((void (__fastcall *)(struct CAssocHandler *))v15)(v14);
    }
    v6 = 0;
  }
  return v6;
}
