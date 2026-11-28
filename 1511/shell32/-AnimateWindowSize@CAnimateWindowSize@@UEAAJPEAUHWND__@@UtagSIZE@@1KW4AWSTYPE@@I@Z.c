/*
 * XREFs of ?AnimateWindowSize@CAnimateWindowSize@@UEAAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x1803823B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Start@CAnimateWindowSizeWorker@@QEAAJXZ @ 0x180382488 (-Start@CAnimateWindowSizeWorker@@QEAAJXZ.c)
 */

__int64 __fastcall CAnimateWindowSize::AnimateWindowSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  DWORD_PTR v10; // rcx

  v8 = -2147024882;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v10 = (DWORD_PTR)v9;
  if ( v9 )
  {
    *v9 = a2;
    v9[1] = a3;
    v9[2] = a4;
    *((_DWORD *)v9 + 6) = a5;
    *((_DWORD *)v9 + 7) = a6;
    *((_DWORD *)v9 + 8) = a7;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
    return (unsigned int)CAnimateWindowSizeWorker::Start(v10);
  return v8;
}
