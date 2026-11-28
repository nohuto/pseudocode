/*
 * XREFs of ?_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x180307C90
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180303F60 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAutoplayHandler::_InitImmersiveProperties(CAutoplayHandler *this, struct IQuerySource *a2)
{
  char **v2; // rbp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-18h]

  v2 = (char **)((char *)this + 112);
  if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
         a2,
         *((_QWORD *)this + 2),
         L"ExtensionID",
         (char *)this + 112) >= 0
    || (result = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, &pvParam, 0LL, v14, v2), (int)result >= 0) )
  {
    if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
           a2,
           *((_QWORD *)this + 2),
           L"PackageId",
           (char *)this + 120) >= 0
      || (result = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, &pvParam, 0LL, v14, (char **)this + 15), (int)result >= 0) )
    {
      if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
             a2,
             *((_QWORD *)this + 2),
             L"Verb",
             (char *)this + 136) >= 0
        || (result = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, &pvParam, 0LL, v14, (char **)this + 17),
            (int)result >= 0) )
      {
        result = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   *((_QWORD *)this + 2),
                   L"AppUserModelID",
                   (char *)this + 128);
        if ( (int)result < 0 )
          return _AllocStringWorker<CTCoAllocPolicy>(v13, v12, &pvParam, 0LL, v14, (char **)this + 16);
      }
    }
  }
  return result;
}
