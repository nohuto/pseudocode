/*
 * XREFs of EnumUILanguagesProcW @ 0x1800C2450
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

__int64 __fastcall EnumUILanguagesProcW(const wchar_t *a1, unsigned int *a2)
{
  __int16 v3; // di
  unsigned int v4; // ecx
  PVOID Heap; // rax
  NTSTATUS v6; // ecx
  __int64 result; // rax

  if ( !a1 || !a2 )
  {
    v6 = -1073741811;
    goto LABEL_10;
  }
  v3 = wcstoul(a1, 0LL, 16);
  if ( v3 )
  {
    v4 = a2[1];
    if ( *a2 >= v4 )
    {
      Heap = RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)a2 + 1), 2LL * (v4 + 32));
      if ( !Heap )
      {
        v6 = -1073741801;
LABEL_10:
        BaseSetLastNTError(v6);
        return 0LL;
      }
      a2[1] += 32;
      *((_QWORD *)a2 + 1) = Heap;
    }
    *(_WORD *)(*((_QWORD *)a2 + 1) + 2LL * *a2) = v3;
    result = 1LL;
    ++*a2;
    return result;
  }
  return 0LL;
}
