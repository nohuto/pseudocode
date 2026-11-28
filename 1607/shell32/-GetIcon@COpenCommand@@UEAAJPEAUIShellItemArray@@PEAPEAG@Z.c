/*
 * XREFs of ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180010920
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18001085C (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802D3940 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1802D4510 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 */

__int64 __fastcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, LPCWCH *a3)
{
  unsigned int v3; // ebx
  int IconPath; // edi
  int v7; // edx
  COpenCommand *v8; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-30h]
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-18h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v11 = 0LL;
  if ( (int)COpenCommand::_GetLinkTargetFromFirstItem(this, a2, &v11) < 0 )
    goto LABEL_2;
  lpString1 = 0LL;
  CoTaskMemFree(0LL);
  IconPath = _GetIconPath(v11, (unsigned __int16 **)&lpString1);
  if ( IconPath >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2 || PathIsNetworkPathW(lpString1) )
    {
      IconPath = -2147467263;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"%1,-0", -1, 0) == 2
           || COpenCommand::_IsAutoRunApplicationIcon(v8, v11, lpString1) )
    {
      IconPath = _AllocStringWorker<CTCoAllocPolicy>(
                   (_DWORD)v8,
                   v7,
                   (unsigned int)L"imageres.dll,-15",
                   16,
                   bIgnoreCase,
                   (__int64)a3);
    }
    else
    {
      *a3 = lpString1;
      lpString1 = 0LL;
    }
  }
  CoTaskMemFree((LPVOID)lpString1);
  if ( IconPath < 0 )
LABEL_2:
    v3 = -2147467263;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  return v3;
}
