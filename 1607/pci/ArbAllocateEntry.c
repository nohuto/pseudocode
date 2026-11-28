/*
 * XREFs of ArbAllocateEntry @ 0x1C003C530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ArbAllocateEntry(__int64 a1, unsigned __int64 a2)
{
  char v2; // r14
  unsigned __int64 v5; // rbx
  char v6; // r15
  unsigned __int64 v7; // rbp
  __int64 result; // rax
  _QWORD *i; // rbx
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(); // rax
  char v14; // dl
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // ebx
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  __int16 v20; // ax
  unsigned __int64 v21; // rcx

  v2 = 0;
  v5 = a2;
  v6 = 0;
  v7 = MEMORY[0xFFFFF78000000008] + 10000000LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v5 < a2 || !*(_QWORD *)(v5 + 32) )
      {
        for ( i = (_QWORD *)(a2 + 32); *i; *(_QWORD *)(v16 + 80) = *(_QWORD *)(v15 + 40) )
        {
          v10 = *(i - 4);
          v11 = *(_QWORD *)(*i + 72LL);
          v12 = *(_QWORD *)(i[1] + 40LL);
          v13 = *(__int64 (__fastcall **)())(a1 + 128);
          if ( v13 == PciArbiter_PackResource )
          {
            v14 = *(_BYTE *)(v12 + 1);
            if ( (v14 == 3 && (*(_BYTE *)(v12 + 4) & 0x44) == 0x40
               || ((v14 - 3) & 0xFB) == 0 && (*(_BYTE *)(v12 + 4) & 0x44) == 0x44
               || v14 == 1 && *(char *)(v12 + 4) < 0)
              && !*(_DWORD *)(v12 + 8) )
            {
              *(_BYTE *)v11 = 0;
            }
            else
            {
              *(_BYTE *)v11 = v14;
            }
            *(_WORD *)(v11 + 2) = *(_WORD *)(v12 + 4);
            *(_BYTE *)(v11 + 1) = *(_BYTE *)(v12 + 2);
            *(_QWORD *)(v11 + 4) = v10;
            *(_DWORD *)(v11 + 12) = *(_DWORD *)(v12 + 8);
          }
          else
          {
            ((void (__fastcall *)(__int64, _QWORD, __int64))v13)(v12, *(i - 4), v11);
          }
          v15 = i[1];
          v16 = *i;
          i += 10;
        }
        v17 = 0;
        goto LABEL_21;
      }
      result = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(a1 + 224))(a1, v5);
      if ( (int)result < 0 )
        return result;
      if ( !v2 )
        break;
      v19 = *(_QWORD *)(v5 + 40);
      v2 = 0;
      *(_QWORD *)(v5 + 120) = 0LL;
      if ( !*(_QWORD *)(v19 + 16) )
        goto LABEL_34;
      (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 264))(a1, v5);
      v20 = *(_WORD *)(v5 + 64);
      if ( (v20 & 0x40) != 0 )
      {
        *(_WORD *)(v5 + 64) = v20 & 0xFFBF;
        goto LABEL_34;
      }
      v21 = *(_QWORD *)v5 - 1LL;
      if ( v21 > *(_QWORD *)v5 || v21 < **(_QWORD **)(v5 + 40) || MEMORY[0xFFFFF78000000008] > v7 )
        break;
      *(_QWORD *)(v5 + 24) = v21;
LABEL_7:
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 248))(a1, v5) )
        break;
      if ( *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) )
        (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 256))(a1, v5);
      else
        *(_DWORD *)(*(_QWORD *)(v5 + 32) + 88LL) = 2;
      v5 += 80LL;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 240))(a1, v5) )
      goto LABEL_7;
LABEL_34:
    if ( (*(_BYTE *)(v5 + 64) & 0x20) != 0 )
      v6 = 1;
    if ( v5 == a2 )
      break;
    v2 = 1;
    v5 -= 80LL;
  }
  if ( v6 )
    v17 = -1073739512;
  else
    v17 = -1073741823;
LABEL_21:
  if ( *(_QWORD *)(a2 + 32) )
  {
    v18 = a2 + 64;
    do
    {
      if ( (*(_BYTE *)v18 & 0x10) != 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(v18 + 8), 0);
        *(_WORD *)v18 &= ~0x10u;
        *(_QWORD *)(v18 + 8) = 0LL;
      }
      v18 += 80LL;
    }
    while ( *(_QWORD *)(v18 - 32) );
  }
  return v17;
}
