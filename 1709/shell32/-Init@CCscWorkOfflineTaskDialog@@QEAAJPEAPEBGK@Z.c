/*
 * XREFs of ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x1803C1B20
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1803C16A0 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C8EC (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::Init(
        CCscWorkOfflineTaskDialog *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  signed int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // r8
  unsigned __int64 v12; // r9
  __int64 result; // rax

  v6 = CoTaskMemAlloc(8LL * a3);
  *((_QWORD *)this + 54) = v6;
  v7 = 0;
  v8 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    do
    {
      if ( v7 >= a3 )
        break;
      *(_QWORD *)(*((_QWORD *)this + 54) + 8LL * v7) = CoTaskMemAlloc(0x10uLL);
      v10 = *(_QWORD *)(*((_QWORD *)this + 54) + 8LL * v7);
      v8 = v10 == 0 ? 0x8007000E : 0;
      if ( v10 )
      {
        v11 = a2[v7];
        v12 = -1LL;
        do
          ++v12;
        while ( v11[v12] );
        v8 = _AllocStringWorker<CTLocalAllocPolicy>(
               v10,
               v9,
               v11,
               v12,
               1LL,
               *(STRSAFE_LPWSTR **)(*((_QWORD *)this + 54) + 8LL * v7));
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 54) + 8LL * v7) + 8LL) = 0;
      }
      ++v7;
    }
    while ( v8 >= 0 );
  }
  result = (unsigned int)v8;
  *((_DWORD *)this + 110) = v7;
  return result;
}
