/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo @ 0x1400532A0
 * Callers:
 *     WlSecureDesktoppValidateRequestInfo @ 0x14005381C (WlSecureDesktoppValidateRequestInfo.c)
 * Callees:
 *     memcpy_0 @ 0x14002B1C2 (memcpy_0.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     CredpValidateString @ 0x140052560 (CredpValidateString.c)
 */

__int64 __fastcall WlSecureDesktoppValidatePromptingInfo(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 v6; // rcx
  char v7; // r8
  char v8; // r8
  unsigned int v9; // edx
  char v10; // r8
  char v11; // r8
  char v12; // r8
  char v13; // r8
  unsigned int v14; // edx
  char v15; // r8
  unsigned int v16; // edx
  char v17; // r8
  unsigned int v18; // ebx
  unsigned int v19; // r13d
  unsigned int v20; // eax
  unsigned int v21; // r12d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // edx
  unsigned int v32; // ecx
  size_t v33; // rsi
  HANDLE ProcessHeap; // rax
  char *v35; // rax
  char *v36; // r14
  char *v37; // rsi
  unsigned int v38; // eax
  __int64 v39; // rbx
  unsigned int v40; // eax
  __int64 v41; // rbx
  unsigned int v42; // eax
  __int64 v43; // rbx
  unsigned int v44; // eax
  __int64 v45; // rbx
  unsigned int v46; // eax
  __int64 v47; // rbx
  unsigned int v48; // eax
  __int64 v49; // rbx
  unsigned int v50; // eax
  __int64 v51; // rbx
  unsigned int v52; // eax
  __int64 v53; // rbx
  unsigned int v54; // eax
  __int64 v55; // rbx
  unsigned int v56; // eax
  unsigned int v57; // eax
  __int64 v58; // rbx
  _QWORD *v59; // rbx
  _QWORD *v60; // rcx
  __int64 v61; // rax
  unsigned int *v62; // rcx
  _QWORD *v63; // rax
  size_t v65; // [rsp+20h] [rbp-38h] BYREF
  size_t v66; // [rsp+28h] [rbp-30h] BYREF
  size_t v67; // [rsp+30h] [rbp-28h] BYREF
  size_t v68; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v69; // [rsp+40h] [rbp-18h]
  unsigned int v70; // [rsp+44h] [rbp-14h]
  size_t Size; // [rsp+A0h] [rbp+48h] BYREF
  _QWORD *v72; // [rsp+A8h] [rbp+50h]
  _QWORD *v73; // [rsp+B0h] [rbp+58h]
  unsigned int *v74; // [rsp+B8h] [rbp+60h]

  v74 = a4;
  v73 = a3;
  v72 = a2;
  v4 = 0;
  v6 = *(_QWORD *)(a1 + 120);
  LODWORD(Size) = 0;
  v66 = 0LL;
  v68 = 0LL;
  v67 = 0LL;
  v65 = 0LL;
  if ( !CredpValidateString(v6, 0x80u, 1, (_DWORD *)&v68 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v7, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v8, &v66)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v9, v10, &v68)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v11, &v67)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v12, &v65)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v13, (_DWORD *)&v65 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v14, v15, (_DWORD *)&v66 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v16, v17, (_DWORD *)&v67 + 1) )
  {
    return (unsigned int)-1073741811;
  }
  v18 = 0;
  if ( *(_QWORD *)(a1 + 200) )
    v18 = *(_DWORD *)(a1 + 208);
  v19 = 0;
  v69 = v18;
  if ( *(_QWORD *)(a1 + 152) )
    v19 = *(_DWORD *)(a1 + 160);
  v20 = Size + 360 + HIDWORD(v68);
  v21 = *(_QWORD *)(a1 + 168) != 0LL ? 0x10 : 0;
  v22 = v20 + v66;
  if ( v20 + (unsigned int)v66 < v20 )
    return (unsigned int)-1073741811;
  v23 = v22 + v68;
  if ( v22 + (unsigned int)v68 < v22 )
    return (unsigned int)-1073741811;
  v24 = v23 + v19;
  if ( v23 + v19 < v23 )
    return (unsigned int)-1073741811;
  v25 = v24 + v21;
  if ( v24 + v21 < v24 )
    return (unsigned int)-1073741811;
  v26 = v25 + v67;
  if ( v25 + (unsigned int)v67 >= v25
    && (v27 = v26 + v65, v26 + (unsigned int)v65 >= v26)
    && (v28 = v27 + HIDWORD(v65), v27 + HIDWORD(v65) >= v27)
    && (v29 = v28 + HIDWORD(v66), v28 + HIDWORD(v66) >= v28)
    && (v30 = v29 + HIDWORD(v67), v29 + HIDWORD(v67) >= v29)
    && (v31 = v30 + v18, v30 + v18 >= v30)
    && (v32 = v31 + *(_DWORD *)(a1 + 88), v32 >= v31) )
  {
    v70 = (v32 + 7) & 0xFFFFFFF8;
    v33 = v70;
    ProcessHeap = GetProcessHeap();
    v35 = (char *)HeapAlloc(ProcessHeap, 0, (unsigned int)v33);
    v36 = v35;
    if ( v35 )
    {
      memset_0(v35, 0, v33);
      v37 = v36 + 320;
      *(_DWORD *)v36 = *(_DWORD *)a1;
      *((_DWORD *)v36 + 48) = *(_DWORD *)(a1 + 192);
      *((_DWORD *)v36 + 49) = *(_DWORD *)(a1 + 196);
      *((_DWORD *)v36 + 52) = v18;
      *((_DWORD *)v36 + 53) = *(_DWORD *)(a1 + 212);
      *((_DWORD *)v36 + 54) = *(_DWORD *)(a1 + 216);
      *((_DWORD *)v36 + 2) = *(_DWORD *)(a1 + 8);
      *((_QWORD *)v36 + 2) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v36 + 7) = *(_QWORD *)(a1 + 56);
      *((_DWORD *)v36 + 26) = *(_DWORD *)(a1 + 104);
      *((_DWORD *)v36 + 32) = *(_DWORD *)(a1 + 128);
      *((_DWORD *)v36 + 40) = *(_DWORD *)(a1 + 160);
      *((_DWORD *)v36 + 32) = *(_DWORD *)(a1 + 128);
      v38 = Size;
      if ( (_DWORD)Size )
      {
        *((_QWORD *)v36 + 14) = v37;
        v39 = v38;
        memcpy_0(v36 + 320, *(const void **)(a1 + 112), v38);
        v37 += v39;
      }
      else
      {
        *((_QWORD *)v36 + 14) = 0LL;
      }
      v40 = HIDWORD(v68);
      if ( HIDWORD(v68) )
      {
        *((_QWORD *)v36 + 15) = v37;
        v41 = v40;
        memcpy_0(v37, *(const void **)(a1 + 120), v40);
        v37 += v41;
      }
      else
      {
        *((_QWORD *)v36 + 15) = 0LL;
      }
      v42 = v66;
      if ( (_DWORD)v66 )
      {
        *((_QWORD *)v36 + 17) = v37;
        v43 = v42;
        memcpy_0(v37, *(const void **)(a1 + 136), v42);
        v37 += v43;
      }
      else
      {
        *((_QWORD *)v36 + 17) = 0LL;
      }
      v44 = v68;
      if ( (_DWORD)v68 )
      {
        *((_QWORD *)v36 + 18) = v37;
        v45 = v44;
        memcpy_0(v37, *(const void **)(a1 + 144), v44);
        v37 += v45;
      }
      else
      {
        *((_QWORD *)v36 + 18) = 0LL;
      }
      if ( v19 )
      {
        *((_QWORD *)v36 + 19) = v37;
        memcpy_0(v37, *(const void **)(a1 + 152), v19);
        v37 += v19;
      }
      else
      {
        *((_QWORD *)v36 + 19) = 0LL;
      }
      if ( v21 )
      {
        *((_QWORD *)v36 + 21) = v37;
        memcpy_0(v37, *(const void **)(a1 + 168), v21);
        v37 += v21;
      }
      else
      {
        *((_QWORD *)v36 + 21) = 0LL;
      }
      v46 = v67;
      if ( (_DWORD)v67 )
      {
        *((_QWORD *)v36 + 22) = v37;
        v47 = v46;
        memcpy_0(v37, *(const void **)(a1 + 176), v46);
        v37 += v47;
      }
      else
      {
        *((_QWORD *)v36 + 22) = 0LL;
      }
      v48 = v65;
      if ( (_DWORD)v65 )
      {
        *((_QWORD *)v36 + 23) = v37;
        v49 = v48;
        memcpy_0(v37, *(const void **)(a1 + 184), v48);
        v37 += v49;
      }
      else
      {
        *((_QWORD *)v36 + 23) = 0LL;
      }
      v50 = HIDWORD(v65);
      if ( HIDWORD(v65) )
      {
        *((_QWORD *)v36 + 3) = v37;
        v51 = v50;
        memcpy_0(v37, *(const void **)(a1 + 24), v50);
        v37 += v51;
      }
      else
      {
        *((_QWORD *)v36 + 3) = 0LL;
      }
      v52 = HIDWORD(v66);
      if ( HIDWORD(v66) )
      {
        *((_QWORD *)v36 + 4) = v37;
        v53 = v52;
        memcpy_0(v37, *(const void **)(a1 + 32), v52);
        v37 += v53;
      }
      else
      {
        *((_QWORD *)v36 + 4) = 0LL;
      }
      v54 = HIDWORD(v67);
      if ( HIDWORD(v67) )
      {
        *((_QWORD *)v36 + 5) = v37;
        v55 = v54;
        memcpy_0(v37, *(const void **)(a1 + 40), v54);
        v37 += v55;
      }
      else
      {
        *((_QWORD *)v36 + 5) = 0LL;
      }
      v56 = *(_DWORD *)(a1 + 88);
      if ( v56 && *(_QWORD *)(a1 + 96) )
      {
        *((_DWORD *)v36 + 22) = v56;
        *((_QWORD *)v36 + 12) = v37;
        memcpy_0(v37, *(const void **)(a1 + 96), v56);
        v37 += *((unsigned int *)v36 + 22);
      }
      else
      {
        *((_DWORD *)v36 + 22) = 0;
        *((_QWORD *)v36 + 12) = 0LL;
      }
      v57 = v69;
      if ( v69 )
      {
        *((_QWORD *)v36 + 25) = v37;
        v58 = v57;
        memcpy_0(v37, *(const void **)(a1 + 200), v57);
        v37 += v58;
      }
      else
      {
        *((_QWORD *)v36 + 25) = 0LL;
      }
      v59 = (_QWORD *)((unsigned __int64)(v37 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      memset_0(v59, 0, 0x28uLL);
      v60 = v72;
      *v59 = *v72;
      v59[1] = v60[1];
      v59[2] = v60[2];
      v59[3] = v60[3];
      v61 = v60[4];
      v62 = v74;
      v59[4] = v61;
      v63 = v73;
      *((_QWORD *)v36 + 38) = v59;
      *v63 = v36;
      *v62 = v70;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
