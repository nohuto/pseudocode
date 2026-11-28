/*
 * XREFs of BasePrepareReasonContext @ 0x180073F6C
 * Callers:
 *     SetWaitableTimerEx @ 0x180050630 (SetWaitableTimerEx.c)
 * Callees:
 *     GetModuleFileNameW @ 0x180057020 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall BasePrepareReasonContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  size_t v5; // rbp
  SIZE_T v6; // r8
  int v7; // eax
  _DWORD *Heap; // rax
  _DWORD *v9; // rsi
  DWORD ModuleFileNameW; // eax
  int v12; // eax
  _WORD *v13; // r8
  _WORD *v14; // rdx
  __int64 v15; // rax
  __int16 v16; // cx
  unsigned int v17; // r8d
  int v18; // ecx
  _WORD *v19; // r10
  __int64 v20; // rdx
  __int64 v21; // r9
  _WORD *v22; // rax
  __int16 v23; // ax
  WCHAR Filename[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = 0;
  v5 = 0LL;
  v6 = 40LL;
  if ( a1 )
  {
    v7 = *(_DWORD *)(a1 + 4);
    if ( (v7 & 0x80000000) == 0 )
    {
      if ( *(_DWORD *)a1 || (v7 & 7) == 0 || (v7 & 0x7FFFFFF8) != 0 )
        return (unsigned int)-1073741811;
      if ( (v7 & 2) == 0 )
        goto LABEL_3;
      if ( *(_DWORD *)(a1 + 16) > 0xFFFFu )
        return (unsigned int)-1073741811;
      ModuleFileNameW = GetModuleFileNameW(*(HMODULE *)(a1 + 8), Filename, 0x104u);
      if ( !ModuleFileNameW || ModuleFileNameW == 260LL )
        return (unsigned int)-1073741811;
      v5 = 2LL * ModuleFileNameW + 2;
      v6 = 16LL * *(unsigned int *)(a1 + 20) + 40 + ((2LL * ModuleFileNameW + 9) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
LABEL_3:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  v9 = Heap;
  if ( Heap )
  {
    if ( a1 && (*(_DWORD *)(a1 + 4) & 0x80000000) == 0 )
    {
      *Heap = *(_DWORD *)a1;
      v12 = *(_DWORD *)(a1 + 4);
      v9[1] = v12;
      if ( (v12 & 1) != 0 )
      {
        v13 = *(_WORD **)(a1 + 8);
        v9[2] = 0;
        *((_QWORD *)v9 + 2) = 0LL;
        if ( !v13 )
          goto LABEL_26;
        v14 = v13;
        v15 = 0x7FFFLL;
        do
        {
          if ( !*v14 )
            break;
          ++v14;
          --v15;
        }
        while ( v15 );
        if ( !v15
          || (*((_QWORD *)v9 + 2) = v13,
              v16 = 2 * (0x7FFF - v15),
              *((_WORD *)v9 + 4) = v16,
              *((_WORD *)v9 + 5) = v16 + 2,
              !v16) )
        {
LABEL_26:
          v2 = -1073741811;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
          return v2;
        }
      }
      else
      {
        memcpy_0(v9 + 10, Filename, v5);
        *((_QWORD *)v9 + 2) = v9 + 10;
        *((_WORD *)v9 + 5) = v5;
        *((_WORD *)v9 + 4) = v5 - 2;
        v17 = 0;
        *((_WORD *)v9 + 12) = *(_WORD *)(a1 + 16);
        v18 = *(_DWORD *)(a1 + 20);
        v9[7] = v18;
        *((_QWORD *)v9 + 4) = ((unsigned __int64)v9 + v5 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v18 )
        {
          do
          {
            v19 = *(_WORD **)(*(_QWORD *)(a1 + 24) + 8LL * v17);
            v20 = *((_QWORD *)v9 + 4) + 16LL * v17;
            *(_DWORD *)v20 = 0;
            *(_QWORD *)(v20 + 8) = 0LL;
            if ( v19 )
            {
              v21 = 0x7FFFLL;
              v22 = v19;
              do
              {
                if ( !*v22 )
                  break;
                ++v22;
                --v21;
              }
              while ( v21 );
              if ( !v21 )
                goto LABEL_26;
              *(_QWORD *)(v20 + 8) = v19;
              v23 = 2 * (0x7FFF - v21);
              *(_WORD *)v20 = v23;
              *(_WORD *)(v20 + 2) = v23 + 2;
            }
            ++v17;
          }
          while ( v17 < v9[7] );
        }
      }
    }
    else
    {
      *Heap = 0;
      Heap[1] = 0x80000000;
    }
    *a2 = v9;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
