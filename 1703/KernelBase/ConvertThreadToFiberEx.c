/*
 * XREFs of ConvertThreadToFiberEx @ 0x180067D40
 * Callers:
 *     ConvertThreadToFiber @ 0x180067D30 (ConvertThreadToFiber.c)
 * Callees:
 *     <none>
 */

LPVOID __stdcall ConvertThreadToFiberEx(LPVOID lpParameter, DWORD dwFlags)
{
  struct _TEB *v3; // rbx
  LPVOID result; // rax
  ULONG v5; // ecx

  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v5 = 87;
  }
  else
  {
    v3 = NtCurrentTeb();
    if ( (v3->SameTebFlags & 4) != 0 )
    {
      v5 = 1280;
    }
    else
    {
      result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x530uLL);
      if ( result )
      {
        *(_QWORD *)result = lpParameter;
        *((_QWORD *)result + 2) = v3->NtTib.StackBase;
        *((_QWORD *)result + 3) = v3->NtTib.StackLimit;
        *((_QWORD *)result + 4) = v3->DeallocationStack;
        *((_QWORD *)result + 1) = v3->NtTib.ExceptionList;
        *((_QWORD *)result + 162) = v3->FlsData;
        *((_DWORD *)result + 326) = v3->GuaranteedStackBytes;
        *((_WORD *)result + 654) = v3->SameTebFlags & 0x200;
        *((_QWORD *)result + 161) = v3->ActivationContextStackPointer;
        *((_QWORD *)result + 164) = (unsigned __int64)result ^ BasepFiberCookie ^ *((_QWORD *)result + 2);
        *((_QWORD *)result + 160) = 0LL;
        *((_DWORD *)result + 24) = 1048587;
        v3->SameTebFlags |= 4u;
        v3->NtTib.FiberData = result;
        return result;
      }
      v5 = 8;
    }
  }
  RtlSetLastWin32Error(v5);
  return 0LL;
}
