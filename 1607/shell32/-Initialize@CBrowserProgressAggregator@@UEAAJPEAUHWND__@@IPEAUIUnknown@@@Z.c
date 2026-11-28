/*
 * XREFs of ?Initialize@CBrowserProgressAggregator@@UEAAJPEAUHWND__@@IPEAUIUnknown@@@Z @ 0x18009CB30
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 */

HRESULT __fastcall CBrowserProgressAggregator::Initialize(
        CBrowserProgressAggregator *this,
        HWND a2,
        int a3,
        struct IUnknown *a4)
{
  char *v4; // rsi
  HRESULT result; // eax
  HDSA v8; // rax
  __int64 v9; // rax

  *((_QWORD *)this + 12) = a2;
  v4 = (char *)this - 8;
  *((_DWORD *)this + 26) = a3;
  result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this - 1, (LPUNKNOWN *)this + 7);
  if ( result >= 0 )
  {
    v8 = g_pfn_DSA_Create(16, 2);
    *((_QWORD *)this + 19) = v8;
    if ( v8
      && (v9 = SHCreateWorkerWindowW(CBrowserProgressAggregator::s_WndProc, -3LL, 0LL, 0LL, 0LL, v4),
          (*((_QWORD *)this + 8) = v9) != 0LL) )
    {
      result = 0;
      *((_QWORD *)this + 16) = a4;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
