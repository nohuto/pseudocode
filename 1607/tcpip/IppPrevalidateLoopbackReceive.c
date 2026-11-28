/*
 * XREFs of IppPrevalidateLoopbackReceive @ 0x1C0051510
 * Callers:
 *     IppLoopbackIndicatePackets @ 0x1C0051990 (IppLoopbackIndicatePackets.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppPrevalidateLoopbackReceive(__int64 a1, _QWORD *a2, __int64 a3, unsigned __int8 *a4)
{
  __int64 v4; // r15
  unsigned int v6; // r13d
  unsigned __int8 v7; // si
  __int64 v8; // rdi
  __int64 v9; // rbx
  struct _NET_BUFFER *v10; // rbp
  int v11; // eax
  PMDL CurrentMdl; // rcx
  char *v13; // rax
  __int64 CurrentMdlOffset; // rdx
  char *v15; // r8
  __int16 v16; // dx
  char v17; // cl
  int v18; // ebx
  __int64 v19; // rax
  _WORD *v20; // rsi
  _DWORD *v21; // r12
  __int64 v22; // r15
  int v23; // eax
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  ULONG v28; // r10d
  ULONG v29; // ecx
  _QWORD *v30; // rcx
  bool v32; // zf
  __int16 v33; // cx
  int v34; // [rsp+30h] [rbp-58h]
  char *v35; // [rsp+38h] [rbp-50h]
  unsigned __int8 v37; // [rsp+98h] [rbp+10h]

  v4 = a1;
  v6 = 0;
  v7 = 0;
  do
  {
    v8 = *a2;
    v9 = *(_QWORD *)(*a2 + 8LL);
    v10 = *(struct _NET_BUFFER **)(v9 + 8);
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C01CAA80[8 * (*(_WORD *)(v4 + 28) & 1)]) )
      break;
    v11 = *(_DWORD *)(v8 + 32);
    if ( v11 != 6 && v11 != 17 )
      break;
    if ( *(_WORD *)(v8 + 60) != *(_WORD *)(v4 + 40) || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 208) + 8LL) + 424LL) )
      break;
    CurrentMdl = v10->CurrentMdl;
    v13 = (char *)((CurrentMdl->MdlFlags & 5) != 0
                 ? CurrentMdl->MappedSystemVa
                 : MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u));
    CurrentMdlOffset = v10->CurrentMdlOffset;
    v34 = *(_DWORD *)(v8 + 188);
    v15 = &v13[CurrentMdlOffset];
    v35 = &v13[CurrentMdlOffset];
    if ( *(_DWORD *)(v10->Link.Region + 40) - (int)CurrentMdlOffset < v34 + (unsigned int)*(unsigned __int16 *)(v8 + 60) )
      break;
    v16 = *(_WORD *)(v4 + 28);
    if ( v16 == 2 )
    {
      v33 = *((_WORD *)v15 + 3);
      if ( (__ROR2__(v33 & 0xFF1F, 8) & 0x1FFF) != 0 || (v33 & 0x20) != 0 )
        break;
    }
    if ( *(_DWORD *)(v8 + 248) != 1 || v7 && v7 != *(_DWORD *)(v8 + 32) )
      break;
    v7 = *(_BYTE *)(v8 + 32);
    v17 = 0;
    v37 = v7;
    if ( v7 == 6 )
    {
      v17 = v15[*(unsigned __int16 *)(v4 + 40) + 13] & 8;
    }
    else
    {
      if ( v16 != 23 )
      {
LABEL_15:
        *(_DWORD *)(v9 + 136) &= ~0x80000000;
        goto LABEL_16;
      }
      if ( !*(_WORD *)&v15[*(unsigned __int16 *)(v4 + 40) + 6] )
        break;
    }
    if ( !v17 )
      goto LABEL_15;
    *(_DWORD *)(v9 + 136) |= 0x80000000;
LABEL_16:
    *(_QWORD *)(v9 + 112) = 0LL;
    v18 = 0;
    *(_BYTE *)(v8 + 16) |= 9u;
    v19 = *(_QWORD *)(v8 + 216);
    *(_BYTE *)(v8 + 17) = 0;
    v20 = **(_WORD ***)(v19 + 16);
    v21 = *(_DWORD **)(*(_QWORD *)(v8 + 208) + 8LL);
    v22 = *(_QWORD *)(*(_QWORD *)v21 + 40LL);
    v23 = (*(__int64 (__fastcall **)(_WORD *))(v22 + 168))(v20);
    if ( v23 != 14 )
    {
      if ( *(_WORD *)(v22 + 28) == 23 )
      {
        if ( *v20 || v20[1] || v20[2] || v20[3] || v20[4] || v20[5] || v20[6] )
        {
LABEL_19:
          if ( v23 <= 1 )
          {
            v24 = v21[2];
          }
          else if ( v23 >= 14 )
          {
            v24 = **(_DWORD **)v21;
          }
          else
          {
            v24 = v21[v23 + 192] & 0xFFFFFFF;
          }
          v18 = v24 & 0xFFFFFFF;
          goto LABEL_23;
        }
        v32 = v20[7] == 256;
      }
      else
      {
        v32 = *(_BYTE *)v20 == 127;
      }
      if ( !v32 )
        goto LABEL_19;
    }
LABEL_23:
    v25 = *(_QWORD *)(v8 + 216);
    v4 = a1;
    v7 = v37;
    *(_DWORD *)(v8 + 20) = v18;
    v26 = **(_QWORD **)(v25 + 16);
    v27 = *(_QWORD *)(v8 + 208);
    *(_QWORD *)(v8 + 32) = v27;
    *(_QWORD *)(v8 + 24) = v26;
    *(_DWORD *)(v8 + 40) = *(_DWORD *)(v27 + 156);
    *(_DWORD *)(v8 + 44) = v37;
    v28 = v34 + *(unsigned __int16 *)(a1 + 40);
    *(_DWORD *)(v8 + 48) = v28;
    *(_QWORD *)(v8 + 56) = *(_QWORD *)(v25 + 8);
    *(_DWORD *)(v8 + 64) = *(_DWORD *)(*(_QWORD *)(v25 + 8) + 8LL);
    *(_QWORD *)(v8 + 72) = &v35[*(unsigned __int16 *)(a1 + 40)];
    *(_QWORD *)(v8 + 80) = 0LL;
    if ( v28 )
    {
      v29 = v28 + v10->CurrentMdlOffset;
      if ( v29 < *(_DWORD *)(v10->Link.Region + 40) )
      {
        v10->DataOffset += v28;
        v10->DataLength -= v28;
        v10->CurrentMdlOffset = v29;
      }
      else
      {
        NdisAdvanceNetBufferDataStart(v10, v28, 0, 0LL);
      }
    }
    v30 = (_QWORD *)*a2;
    if ( *a2 )
    {
      *a2 = *v30;
      *v30 = 0LL;
      if ( (_QWORD *)a2[1] == v30 )
        a2[1] = a2;
    }
    ++v6;
    **(_QWORD **)(a3 + 8) = v8;
    *(_QWORD *)(a3 + 8) = v8;
  }
  while ( *a2 );
  if ( v6 )
    *a4 = v7;
  return v6;
}
