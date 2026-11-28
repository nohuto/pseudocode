/*
 * XREFs of BasePrepareReasonContext @ 0x18005ABF0
 * Callers:
 *     SetWaitableTimerEx @ 0x18005A410 (SetWaitableTimerEx.c)
 * Callees:
 *     GetModuleFileNameW @ 0x18005AF40 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall BasePrepareReasonContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  size_t v5; // rbp
  SIZE_T v6; // r8
  int v7; // eax
  _DWORD *Heap; // rax
  _DWORD *v9; // rsi
  int v11; // eax
  unsigned int v12; // r9d
  int v13; // ecx
  _WORD *v14; // r10
  __int64 v15; // r8
  __int64 v16; // rcx
  _WORD *v17; // rax
  __int16 v18; // ax
  __int16 v19; // ax
  DWORD ModuleFileNameW; // eax
  _WORD *v21; // r8
  _WORD *v22; // rax
  __int64 v23; // rcx
  __int16 v24; // dx
  WCHAR Src[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = 0;
  v5 = 0LL;
  v6 = 40LL;
  if ( a1 )
  {
    v7 = *(_DWORD *)(a1 + 4);
    if ( v7 >= 0 )
    {
      if ( *(_DWORD *)a1 || (v7 & 7) == 0 || (v7 & 0x7FFFFFF8) != 0 )
        return (unsigned int)-1073741811;
      if ( (v7 & 2) != 0 )
      {
        if ( *(_DWORD *)(a1 + 16) > 0xFFFFu )
          return (unsigned int)-1073741811;
        ModuleFileNameW = GetModuleFileNameW(*(HMODULE *)(a1 + 8), Src, 0x104u);
        if ( !ModuleFileNameW || ModuleFileNameW == 260LL )
          return (unsigned int)-1073741811;
        v5 = 2LL * ModuleFileNameW + 2;
        v6 = 16LL * *(unsigned int *)(a1 + 20) + 40 + ((2LL * ModuleFileNameW + 9) & 0xFFFFFFFFFFFFFFF8uLL);
      }
    }
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  v9 = Heap;
  if ( !Heap )
    return (unsigned int)-1073741670;
  if ( !a1 || *(int *)(a1 + 4) < 0 )
  {
    *Heap = 0;
    Heap[1] = 0x80000000;
    goto LABEL_7;
  }
  *Heap = *(_DWORD *)a1;
  v11 = *(_DWORD *)(a1 + 4);
  v9[1] = v11;
  if ( (v11 & 1) == 0 )
  {
    memcpy_0(v9 + 10, Src, v5);
    *((_QWORD *)v9 + 2) = v9 + 10;
    *((_WORD *)v9 + 5) = v5;
    *((_WORD *)v9 + 4) = v5 - 2;
    v12 = 0;
    *((_WORD *)v9 + 12) = *(_WORD *)(a1 + 16);
    v13 = *(_DWORD *)(a1 + 20);
    v9[7] = v13;
    *((_QWORD *)v9 + 4) = ((unsigned __int64)v9 + v5 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v13 )
    {
      while ( 1 )
      {
        v14 = *(_WORD **)(*(_QWORD *)(a1 + 24) + 8LL * v12);
        v15 = *((_QWORD *)v9 + 4) + 16LL * v12;
        *(_DWORD *)v15 = 0;
        *(_QWORD *)(v15 + 8) = 0LL;
        if ( v14 )
        {
          v16 = 0x7FFFLL;
          v17 = v14;
          do
          {
            if ( !*v17 )
              break;
            ++v17;
            --v16;
          }
          while ( v16 );
          if ( v16 )
            v18 = 0x7FFF - v16;
          else
            v18 = 0;
          if ( !v16 )
            goto LABEL_41;
          v19 = 2 * v18;
          *(_QWORD *)(v15 + 8) = v14;
          *(_WORD *)v15 = v19;
          *(_WORD *)(v15 + 2) = v19 + 2;
        }
        if ( ++v12 >= v9[7] )
          goto LABEL_7;
      }
    }
    goto LABEL_7;
  }
  v21 = *(_WORD **)(a1 + 8);
  v9[2] = 0;
  *((_QWORD *)v9 + 2) = 0LL;
  if ( !v21 )
    goto LABEL_41;
  v22 = v21;
  v23 = 0x7FFFLL;
  do
  {
    if ( !*v22 )
      break;
    ++v22;
    --v23;
  }
  while ( v23 );
  v24 = v23 ? 0x7FFF - v23 : 0;
  if ( !v23
    || (*((_QWORD *)v9 + 2) = v21, *((_WORD *)v9 + 4) = 2 * v24, *((_WORD *)v9 + 5) = 2 * v24 + 2, !*((_WORD *)v9 + 4)) )
  {
LABEL_41:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    return (unsigned int)-1073741811;
  }
LABEL_7:
  *a2 = v9;
  return v2;
}
