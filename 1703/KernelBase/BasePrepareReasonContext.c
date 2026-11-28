/*
 * XREFs of BasePrepareReasonContext @ 0x1800834A0
 * Callers:
 *     SetWaitableTimerEx @ 0x1800564A0 (SetWaitableTimerEx.c)
 * Callees:
 *     GetModuleFileNameW @ 0x18005D3A0 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall BasePrepareReasonContext(__int64 a1, _QWORD *a2)
{
  SIZE_T v2; // r8
  size_t v5; // rbp
  int v6; // eax
  _DWORD *Heap; // rax
  _DWORD *v8; // rdi
  unsigned int v9; // ebx
  DWORD ModuleFileNameW; // eax
  int v12; // eax
  _WORD *v13; // r9
  _WORD *v14; // rax
  __int64 v15; // rcx
  __int16 v16; // r8
  unsigned int v17; // r10d
  int v18; // ecx
  _WORD *v19; // r11
  __int64 v20; // r9
  __int64 v21; // rcx
  _WORD *v22; // rax
  __int16 v23; // ax
  __int16 v24; // ax
  WCHAR Filename[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = 40LL;
  v5 = 0LL;
  if ( a1 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)a1 || (v6 & 7) == 0 || (v6 & 0x7FFFFFF8) != 0 )
        return (unsigned int)-1073741811;
      if ( (v6 & 2) == 0 )
        goto LABEL_3;
      if ( *(_DWORD *)(a1 + 16) > 0xFFFFu )
        return (unsigned int)-1073741811;
      ModuleFileNameW = GetModuleFileNameW(*(HMODULE *)(a1 + 8), Filename, 0x104u);
      if ( !ModuleFileNameW || ModuleFileNameW == 260LL )
        return (unsigned int)-1073741811;
      v5 = 2LL * ModuleFileNameW + 2;
      v2 = 16LL * *(unsigned int *)(a1 + 20) + 40 + ((2LL * ModuleFileNameW + 9) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
LABEL_3:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  v8 = Heap;
  if ( Heap )
  {
    if ( a1 && *(int *)(a1 + 4) >= 0 )
    {
      *Heap = *(_DWORD *)a1;
      v12 = *(_DWORD *)(a1 + 4);
      v8[1] = v12;
      if ( (v12 & 1) != 0 )
      {
        v13 = *(_WORD **)(a1 + 8);
        v9 = -1073741811;
        v8[2] = 0;
        *((_QWORD *)v8 + 2) = 0LL;
        if ( !v13 )
          goto LABEL_29;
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
        v16 = v15 ? 0x7FFF - v15 : 0;
        if ( !v15
          || (*((_QWORD *)v8 + 2) = v13,
              *((_WORD *)v8 + 4) = 2 * v16,
              *((_WORD *)v8 + 5) = 2 * v16 + 2,
              !*((_WORD *)v8 + 4)) )
        {
LABEL_29:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
          return v9;
        }
      }
      else
      {
        memcpy_0(v8 + 10, Filename, v5);
        *((_QWORD *)v8 + 2) = v8 + 10;
        *((_WORD *)v8 + 5) = v5;
        *((_WORD *)v8 + 4) = v5 - 2;
        v17 = 0;
        *((_WORD *)v8 + 12) = *(_WORD *)(a1 + 16);
        v18 = *(_DWORD *)(a1 + 20);
        v8[7] = v18;
        *((_QWORD *)v8 + 4) = ((unsigned __int64)v8 + v5 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v18 )
        {
          v9 = -1073741811;
          do
          {
            v19 = *(_WORD **)(*(_QWORD *)(a1 + 24) + 8LL * v17);
            v20 = *((_QWORD *)v8 + 4) + 16LL * v17;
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
              if ( v21 )
                v23 = 0x7FFF - v21;
              else
                v23 = 0;
              if ( !v21 )
                goto LABEL_29;
              v24 = 2 * v23;
              *(_QWORD *)(v20 + 8) = v19;
              *(_WORD *)v20 = v24;
              *(_WORD *)(v20 + 2) = v24 + 2;
            }
            ++v17;
          }
          while ( v17 < v8[7] );
        }
      }
    }
    else
    {
      *Heap = 0;
      Heap[1] = 0x80000000;
    }
    v9 = 0;
    *a2 = v8;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
