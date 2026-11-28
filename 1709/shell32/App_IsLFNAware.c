/*
 * XREFs of App_IsLFNAware @ 0x18022BDD4
 * Callers:
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x1802445D8 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802EC104 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     GetExeType @ 0x1800133AC (GetExeType.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800C8690 (--1CAppPathReader@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1801F9408 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 */

_BOOL8 __fastcall App_IsLFNAware(const WCHAR *a1)
{
  BOOL v2; // ebx
  int ExeType; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-48h]
  HKEY v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]
  char *v13; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  ExeType = GetExeType(a1);
  v5 = 17744LL;
  if ( (_WORD)ExeType == 17744 || (_WORD)ExeType == 17742 && (v5 = 1024LL, HIWORD(ExeType) >= 0x400u) )
  {
    v6 = -1LL;
    v9 = 0LL;
    v10 = -1;
    v2 = 1;
    v12 = -1;
    v11 = 0LL;
    v13 = 0LL;
    do
      ++v6;
    while ( a1[v6] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v5, v4, a1, v6, v8, &v13) >= 0 )
      v2 = CAppPathReader::DoesValueExist(&v9, L"UseShortName") == 0;
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v9);
  }
  return v2;
}
