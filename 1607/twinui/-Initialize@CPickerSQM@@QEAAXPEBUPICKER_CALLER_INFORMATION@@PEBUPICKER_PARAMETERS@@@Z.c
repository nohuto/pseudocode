/*
 * XREFs of ?Initialize@CPickerSQM@@QEAAXPEBUPICKER_CALLER_INFORMATION@@PEBUPICKER_PARAMETERS@@@Z @ 0x1804A333C
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180484B50 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

void __fastcall CPickerSQM::Initialize(
        CPickerSQM *this,
        const struct PICKER_CALLER_INFORMATION *a2,
        const struct PICKER_PARAMETERS *a3)
{
  int IsOptedIn; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  LPVOID *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  const unsigned __int16 *v15; // r8
  __int64 v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+20h] [rbp-18h]

  IsOptedIn = WinSqmIsOptedIn();
  *((_DWORD *)this + 24) = IsOptedIn;
  if ( IsOptedIn )
  {
    *((_QWORD *)this + 6) = a3;
    if ( *((_QWORD *)a2 + 2) )
    {
      if ( *((_QWORD *)a2 + 4) )
      {
        CoTaskMemFree(*(LPVOID *)this);
        v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
        v10 = -1LL;
        v11 = -1LL;
        do
          ++v11;
        while ( v9[v11] );
        _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v9, v11, v16, (unsigned __int16 **)this);
        v12 = (LPVOID *)((char *)this + 8);
        CoTaskMemFree(*v12);
        v15 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
        do
          ++v10;
        while ( v15[v10] );
        _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v10, v17, (unsigned __int16 **)v12);
      }
    }
  }
}
