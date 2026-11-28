/*
 * XREFs of PciType1_GetResources @ 0x1C0008530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciResourceFromBar @ 0x1C0019654 (PciResourceFromBar.c)
 *     PciResourceFromRomBar @ 0x1C00196C8 (PciResourceFromRomBar.c)
 *     PciKsrGetPersitedCommandRegister @ 0x1C00508F0 (PciKsrGetPersitedCommandRegister.c)
 */

__int64 __fastcall PciType1_GetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int v4; // r12d
  char *v5; // r11
  unsigned int v6; // ebx
  unsigned int *v7; // rdi
  char v8; // r15
  _BYTE *p_Type; // r9
  char v10; // cl
  int v11; // edx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  __int64 result; // rax
  ULONGLONG v18; // r8
  NTSTATUS v19; // eax
  __int64 v20; // rdx
  _WORD v21[6]; // [rsp+44h] [rbp-25h] BYREF
  _DWORD v22[3]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int8 v23; // [rsp+5Ch] [rbp-Dh] BYREF
  unsigned __int8 v24; // [rsp+5Dh] [rbp-Ch]
  _WORD v25[2]; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int16 v26; // [rsp+64h] [rbp-5h]
  unsigned __int16 v27; // [rsp+66h] [rbp-3h]
  int v28; // [rsp+68h] [rbp-1h]
  int v29; // [rsp+6Ch] [rbp+3h]
  unsigned __int16 v30; // [rsp+70h] [rbp+7h]
  unsigned __int16 v31; // [rsp+72h] [rbp+9h]
  _DWORD v32[6]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int64 v33; // [rsp+E0h] [rbp+77h]
  ULONGLONG Start; // [rsp+E8h] [rbp+7Fh]

  v4 = 0;
  memset(a2, 0, 0x104uLL);
  if ( (!PciKSREnabled
     || !(unsigned __int8)PciKsrGetPersitedCommandRegister(*(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v21))
    && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v21,
         4,
         2) != 2 )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
  }
  if ( (v21[0] & 3) == 0 )
    return 0LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                              + 32LL)
                                                                                  + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v22,
         16,
         8) != 8 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x10uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                           + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         &v23,
         28,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x1CuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v25,
         32,
         20) != 20 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x20uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                              + 32LL)
                                                                                  + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v32,
         56,
         4) != 4 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x38uLL, 1uLL);
  v5 = (char *)(a1 + 425);
  v6 = 0;
  v7 = v22;
  v8 = v21[0];
  p_Type = &a2->Type;
  do
  {
    v10 = *v5;
    if ( *v5 && (((v10 - 3) & 0xFB) != 0 || (v8 & 2) != 0) && (v10 != 1 || (v8 & 1) != 0) )
    {
      if ( v6 )
        v20 = 0LL;
      else
        v20 = v22[1];
      result = PciResourceFromBar(*v7, v20, v5 - 1, p_Type);
      v4 = result;
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      *p_Type = 0;
    }
    ++v6;
    p_Type += 20;
    v5 += 32;
    ++v7;
  }
  while ( v6 < 2 );
  if ( !*(_BYTE *)(a1 + 713) || (v8 & 1) == 0 )
    goto LABEL_19;
  v11 = v23 << 8;
  if ( (v23 & 1) != 0 )
    v11 |= v30 << 16;
  v12 = v11 & 0xFFFFF000;
  v13 = v24 << 8;
  if ( (v24 & 1) != 0 )
    v13 |= v31 << 16;
  v14 = v13 | 0xFFF;
  if ( v12 <= v14 )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 714);
    a2[9].Flags = *(_WORD *)(a1 + 716);
    a2[9].u.Generic.Start.QuadPart = v12;
    a2[9].u.Generic.Length = v14 - v12 + 1;
  }
  else
  {
LABEL_19:
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 649)
    && (v8 & 2) != 0
    && (v15 = (v25[0] << 16) & 0xFFF00000, v16 = (v25[1] << 16) | 0xFFFFF, v15 <= v16)
    && v15 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 650);
    a2[7].Flags = *(_WORD *)(a1 + 652);
    a2[7].u.Generic.Start.QuadPart = v15;
    a2[7].u.Generic.Length = v16 - v15 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 681) || (v8 & 2) == 0 )
    goto LABEL_31;
  Start = (v26 << 16) & 0xFFF00000;
  if ( (v26 & 1) != 0 )
    HIDWORD(Start) = v28;
  v33 = (v27 << 16) | 0xFFFFFLL;
  if ( (v27 & 1) != 0 )
    HIDWORD(v33) = v29;
  p_Type = (_BYTE *)Start;
  if ( Start > v33 || !Start )
    goto LABEL_31;
  v18 = v33 - Start + 1;
  if ( v18 > 0xFFFFFFFF0000LL
    && SHIDWORD(v33) > SHIDWORD(Start)
    && ((v27 << 16) | 0xFFFFFu) > ((v26 << 16) & 0xFFF00000) )
  {
    HIDWORD(v33) = HIDWORD(Start);
    v18 = v33 - Start + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 684);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 682);
  v19 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 681), v18, Start);
  v8 = v21[0];
  v4 = v19;
  if ( v19 < 0 )
LABEL_31:
    a2[8].Type = 0;
  if ( (v8 & 2) != 0 && (v32[0] & 1) != 0 )
    return (unsigned int)PciResourceFromRomBar(v32[0], a1 + 616, &a2[6], p_Type);
  return v4;
}
