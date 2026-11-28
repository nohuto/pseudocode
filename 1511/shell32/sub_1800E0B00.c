/*
 * XREFs of sub_1800E0B00 @ 0x1800E0B00
 * Callers:
 *     DSA_Sort @ 0x1800E0A80 (DSA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800E0BE8 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     sub_1800E0C14 @ 0x1800E0C14 (sub_1800E0C14.c)
 */

__int64 __fastcall sub_1800E0B00(unsigned int *a1)
{
  unsigned int v2; // edi
  HANDLE ProcessHeap; // r9
  int v4; // eax
  unsigned __int64 v5; // rcx
  SIZE_T v6; // rax
  unsigned __int64 v7; // kr00_8
  LPVOID v8; // rax
  HANDLE v9; // rax

  v2 = 1;
  if ( *a1 )
  {
    ProcessHeap = GetProcessHeap();
    v4 = (int)*a1 / 2;
    v5 = (int)a1[4];
    *((_QWORD *)a1 + 5) = 0LL;
    v7 = v4;
    v6 = v5 * v4;
    if ( is_mul_ok(v5, v7) && (v8 = HeapAlloc(ProcessHeap, 8u, v6)) != 0LL )
    {
      *((_QWORD *)a1 + 5) = v8;
      sub_1800E0C14(a1, 0LL, *a1);
      v9 = GetProcessHeap();
      CCv6s_HeapFree(v9, *((void **)a1 + 5));
    }
    else
    {
      *((_QWORD *)a1 + 5) = 0LL;
      return 0;
    }
  }
  return v2;
}
