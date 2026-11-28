/*
 * XREFs of ArbArbiterHandler @ 0x1C003B720
 * Callers:
 *     <none>
 * Callees:
 *     PciIsFixedRequirement @ 0x1C00076AC (PciIsFixedRequirement.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     PciRequirementInsideWindow @ 0x1C00470DC (PciRequirementInsideWindow.c)
 */

__int64 __fastcall ArbArbiterHandler(__int64 a1, unsigned int a2, __int64 *a3)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(); // rax
  __int64 v8; // rax
  bool v9; // r14
  unsigned int v10; // r15d
  __int64 v11; // rbp
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // rax
  bool v17; // r14
  unsigned int v18; // r15d
  __int64 v19; // rbp
  __int64 v20; // r8
  __int64 v21; // rcx
  struct _KEVENT *v22; // rcx
  struct _KEVENT *v23; // rcx
  bool v24; // r9
  bool v25; // r10
  bool v26; // r11
  char v27; // cl
  _BYTE *v28; // r12
  __int16 v29; // ax
  unsigned int v30; // r13d
  char v31; // al
  char v32; // cl
  bool v33; // r9
  bool v34; // r10
  bool v35; // r11
  char v36; // cl
  _BYTE *v37; // r12
  __int16 v38; // ax
  unsigned int i; // r13d
  char v40; // al
  char v41; // cl

  KeEnterCriticalRegion();
  v6 = 0;
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  if ( a2 == 7 )
  {
    v7 = *(__int64 (__fastcall **)())(a1 + 192);
    if ( v7 == PciIoArbiter_QueryArbitrate )
    {
      v8 = *a3;
      v9 = 0;
      v10 = *(_DWORD *)(*(_QWORD *)v8 + 16LL);
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 64LL);
      v12 = *(_QWORD *)(*(_QWORD *)v8 + 24LL);
      v13 = *(_QWORD *)(*(_QWORD *)v8 + 32LL);
      v14 = *(_QWORD *)(v11 + 96);
      if ( !v14 )
        goto LABEL_4;
      if ( *(_BYTE *)(v14 + 12) != 2 )
      {
        if ( (*(_DWORD *)(v14 + 660) & 4) == 0 )
          goto LABEL_4;
        v24 = *(_BYTE *)(v14 + 80) == 0;
        v25 = *(_BYTE *)(v14 + 16) == 0;
        v26 = *(_BYTE *)(v14 + 48) == 0;
        if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v13 + 8) == WPP_MAIN_CB.Dpc.DeferredRoutine )
        {
          v27 = *(_BYTE *)(v12 + 1);
          v28 = (_BYTE *)(v12 + 1);
          if ( v27 == 1 && v24 )
            v9 = (*(_WORD *)(v12 + 4) & 0x180) != 0;
          if ( ((v27 - 3) & 0xFB) == 0 )
          {
            v29 = *(_WORD *)(v12 + 4);
            if ( (v29 & 0xC0) != 0 && (v25 || (v29 & 4) != 0 && v26) )
              v9 = 1;
          }
          v30 = 0;
          if ( v10 )
          {
            while ( 1 )
            {
              if ( ((*v28 - 1) & 0xF9) == 0
                && *v28 != 5
                && PciIsFixedRequirement((struct _IO_RESOURCE_DESCRIPTOR *)(v28 - 1)) )
              {
                if ( *v28 == 1 )
                {
                  v31 = PciRequirementInsideWindow(*(_QWORD *)(v11 + 96) + 440LL, v28 - 1);
                  v32 = v9;
                  if ( v31 )
                    v32 = 1;
                  v9 = v32;
                }
                if ( ((*v28 - 3) & 0xFB) == 0
                  && ((unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v11 + 96) + 400LL, v28 - 1)
                   || (v28[3] & 4) != 0
                   && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v11 + 96) + 420LL, v28 - 1))
                  || v9 )
                {
                  break;
                }
              }
              ++v30;
              v28 += 32;
              if ( v30 >= v10 )
                goto LABEL_51;
            }
          }
          else
          {
LABEL_51:
            if ( !v9 )
              v6 = -1073741823;
          }
          goto LABEL_4;
        }
        goto LABEL_80;
      }
LABEL_53:
      if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v13 + 8) == WPP_MAIN_CB.Dpc.DeferredRoutine )
        goto LABEL_4;
      goto LABEL_80;
    }
    if ( v7 == PciMemoryArbiter_QueryArbitrate )
    {
      v16 = *a3;
      v17 = 0;
      v18 = *(_DWORD *)(*(_QWORD *)v16 + 16LL);
      v19 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 64LL);
      v20 = *(_QWORD *)(*(_QWORD *)v16 + 24LL);
      v13 = *(_QWORD *)(*(_QWORD *)v16 + 32LL);
      v21 = *(_QWORD *)(v19 + 96);
      if ( !v21 )
        goto LABEL_4;
      if ( *(_BYTE *)(v21 + 12) == 2 )
        goto LABEL_53;
      if ( (*(_DWORD *)(v21 + 660) & 4) != 0 )
      {
        v33 = *(_BYTE *)(v21 + 80) == 0;
        v34 = *(_BYTE *)(v21 + 16) == 0;
        v35 = *(_BYTE *)(v21 + 48) == 0;
        if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v13 + 8) != WPP_MAIN_CB.Dpc.DeferredRoutine )
          goto LABEL_80;
        v36 = *(_BYTE *)(v20 + 1);
        v37 = (_BYTE *)(v20 + 1);
        if ( v36 == 1 && v33 )
          v17 = (*(_WORD *)(v20 + 4) & 0x180) != 0;
        if ( ((v36 - 3) & 0xFB) == 0 )
        {
          v38 = *(_WORD *)(v20 + 4);
          if ( (v38 & 0xC0) != 0 && (v34 || (v38 & 4) != 0 && v35) )
            v17 = 1;
        }
        for ( i = 0; i < v18; v37 += 32 )
        {
          if ( ((*v37 - 1) & 0xF9) == 0
            && *v37 != 5
            && PciIsFixedRequirement((struct _IO_RESOURCE_DESCRIPTOR *)(v37 - 1)) )
          {
            if ( *v37 == 1 )
            {
              v40 = PciRequirementInsideWindow(*(_QWORD *)(v19 + 96) + 440LL, v37 - 1);
              v41 = v17;
              if ( v40 )
                v41 = 1;
              v17 = v41;
            }
            if ( ((*v37 - 3) & 0xFB) == 0
              && ((unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v19 + 96) + 400LL, v37 - 1)
               || (v37[3] & 4) != 0
               && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v19 + 96) + 420LL, v37 - 1))
              || v17 )
            {
              goto LABEL_4;
            }
          }
          ++i;
        }
        if ( !v17 )
LABEL_80:
          v6 = -1073741823;
      }
    }
    else
    {
      v6 = ((__int64 (__fastcall *)(__int64, __int64 *))v7)(a1, a3);
    }
LABEL_4:
    if ( v6 >= 0 )
    {
      if ( a2 <= 1 )
      {
        v23 = *(struct _KEVENT **)(a1 + 296);
        *(_BYTE *)(a1 + 288) = 1;
        KeClearEvent(v23);
      }
      else if ( a2 - 2 <= 1 )
      {
        v22 = *(struct _KEVENT **)(a1 + 296);
        *(_BYTE *)(a1 + 288) = 0;
        KeSetEvent(v22, 0, 0);
      }
    }
    goto LABEL_8;
  }
  switch ( a2 )
  {
    case 0u:
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 152))(a1, a3);
      goto LABEL_4;
    case 1u:
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 160))(a1, a3);
      goto LABEL_4;
    case 2u:
      v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 168))(a1);
      goto LABEL_4;
    case 3u:
      v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 176))(a1);
      goto LABEL_4;
    case 4u:
    case 5u:
    case 8u:
      v6 = -1073741822;
      break;
    case 6u:
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 200))(a1, a3);
      goto LABEL_4;
    case 9u:
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 184))(a1, a3);
      goto LABEL_4;
    default:
      v6 = -1073741811;
      break;
  }
LABEL_8:
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
