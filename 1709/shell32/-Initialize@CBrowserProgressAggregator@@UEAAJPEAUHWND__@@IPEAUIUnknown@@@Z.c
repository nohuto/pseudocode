/*
 * XREFs of ?Initialize@CBrowserProgressAggregator@@UEAAJPEAUHWND__@@IPEAUIUnknown@@@Z @ 0x180066D50
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Initialize(
        CBrowserProgressAggregator *this,
        HWND a2,
        int a3,
        struct IUnknown *a4)
{
  char *v4; // rsi
  HRESULT FreeThreadedMarshaler; // edx
  HDSA v8; // rax
  __int64 v9; // rax

  *((_QWORD *)this + 12) = a2;
  v4 = (char *)this - 8;
  *((_DWORD *)this + 26) = a3;
  FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this - 1, (LPUNKNOWN *)this + 7);
  if ( FreeThreadedMarshaler >= 0 )
  {
    v8 = g_pfn_DSA_Create(16, 2);
    *((_QWORD *)this + 19) = v8;
    FreeThreadedMarshaler = v8 == 0LL ? 0x80004005 : 0;
    if ( v8 )
    {
      v9 = SHCreateWorkerWindowW(CBrowserProgressAggregator::s_WndProc, -3LL, 0LL, 0LL, 0LL, v4);
      *((_QWORD *)this + 8) = v9;
      FreeThreadedMarshaler = v9 == 0 ? 0x80004005 : 0;
      if ( v9 )
        *((_QWORD *)this + 16) = a4;
    }
  }
  return (unsigned int)FreeThreadedMarshaler;
}
