/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo @ 0x14006C080
 * Callers:
 *     WlSecureDesktoppValidateRequestInfo @ 0x14006C654 (WlSecureDesktoppValidateRequestInfo.c)
 * Callees:
 *     memcpy_0 @ 0x14002D8B6 (memcpy_0.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     CredpValidateString @ 0x14006B3D8 (CredpValidateString.c)
 */

__int64 __fastcall WlSecureDesktoppValidatePromptingInfo(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 v7; // rcx
  char v8; // r8
  char v9; // r8
  unsigned int v10; // edx
  char v11; // r8
  char v12; // r8
  char v13; // r8
  char v14; // r8
  unsigned int v15; // edx
  char v16; // r8
  unsigned int v17; // edx
  char v18; // r8
  unsigned int v19; // esi
  unsigned int v20; // r12d
  __int64 v21; // rax
  bool v22; // cf
  int v23; // r11d
  unsigned int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // eax
  int v27; // r9d
  unsigned int v28; // r8d
  signed int v29; // ecx
  unsigned int v30; // r10d
  unsigned int v31; // edx
  unsigned int v32; // ecx
  int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // edx
  unsigned int v39; // eax
  unsigned int v40; // edx
  unsigned int v41; // ecx
  size_t v42; // rbx
  HANDLE ProcessHeap; // rax
  char *v44; // rax
  char *v45; // r14
  char *v46; // rsi
  unsigned int v47; // eax
  __int64 v48; // rbx
  unsigned int v49; // eax
  __int64 v50; // rbx
  unsigned int v51; // eax
  __int64 v52; // rbx
  unsigned int v53; // eax
  __int64 v54; // rbx
  __int64 v55; // rbx
  unsigned int v56; // eax
  __int64 v57; // rbx
  unsigned int v58; // eax
  __int64 v59; // rbx
  unsigned int v60; // eax
  __int64 v61; // rbx
  unsigned int v62; // eax
  __int64 v63; // rbx
  unsigned int v64; // eax
  __int64 v65; // rbx
  unsigned int v66; // eax
  unsigned int v67; // eax
  __int64 v68; // rbx
  _QWORD *v69; // rbx
  unsigned int *v70; // rcx
  _QWORD *v71; // rax
  size_t v73; // [rsp+20h] [rbp-40h] BYREF
  size_t v74; // [rsp+28h] [rbp-38h] BYREF
  size_t v75; // [rsp+30h] [rbp-30h] BYREF
  size_t v76; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v77; // [rsp+40h] [rbp-20h]
  unsigned int v78; // [rsp+44h] [rbp-1Ch]
  unsigned int v79; // [rsp+48h] [rbp-18h]
  __int64 v80; // [rsp+50h] [rbp-10h]
  size_t Size; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v82; // [rsp+B0h] [rbp+50h]
  unsigned int *v83; // [rsp+B8h] [rbp+58h]

  v83 = a4;
  v82 = a3;
  v4 = 0;
  v73 = 0LL;
  LODWORD(Size) = 0;
  v7 = *(_QWORD *)(a1 + 120);
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  if ( !CredpValidateString(v7, 0x80u, 1, &v73)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v8, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v9, (_DWORD *)&v73 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v10, v11, &v74)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v12, (_DWORD *)&v74 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v13, &v75)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v14, (_DWORD *)&v75 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v15, v16, &v76)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v17, v18, (_DWORD *)&v76 + 1) )
  {
    return (unsigned int)-1073741811;
  }
  v19 = 0;
  if ( *(_QWORD *)(a1 + 200) )
    v19 = *(_DWORD *)(a1 + 208);
  v20 = 0;
  v77 = v19;
  if ( *(_QWORD *)(a1 + 152) )
    v20 = *(_DWORD *)(a1 + 160);
  v21 = -*(_QWORD *)(a1 + 168);
  v80 = *(_QWORD *)(a1 + 168);
  v22 = v21 != 0;
  LODWORD(v21) = Size + 360 + v73;
  v23 = v22 ? 0x10 : 0;
  v24 = v21 + HIDWORD(v73);
  v78 = v23;
  if ( (int)v21 + HIDWORD(v73) < (unsigned int)v21 )
    return (unsigned int)-1073741811;
  v25 = v24 + v74;
  if ( v24 + (unsigned int)v74 < v24 )
    return (unsigned int)-1073741811;
  v26 = v25 + v20;
  v27 = -1;
  v28 = -1;
  if ( v25 + v20 >= v25 )
    v28 = v25 + v20;
  v29 = v26 < v25 ? 0x80070216 : 0;
  v30 = v28;
  if ( v26 >= v25 )
  {
    v31 = v23 + v28;
    v32 = v28;
    v33 = -1;
    if ( v23 + v28 >= v28 )
      v33 = v23 + v28;
    v28 = v33;
    v29 = v31 < v32 ? 0x80070216 : 0;
    if ( v31 >= v30 )
    {
      v34 = v33 + HIDWORD(v74);
      if ( v28 + HIDWORD(v74) < v28 )
        return (unsigned int)-1073741811;
      v35 = v34 + v75;
      if ( v34 + (unsigned int)v75 < v34 )
        return (unsigned int)-1073741811;
      v36 = v35 + HIDWORD(v75);
      if ( v35 + HIDWORD(v75) < v35 )
        return (unsigned int)-1073741811;
      v37 = v36 + v76;
      if ( v36 + (unsigned int)v76 < v36 )
        return (unsigned int)-1073741811;
      v38 = v37 + HIDWORD(v76);
      if ( v37 + HIDWORD(v76) < v37 )
        return (unsigned int)-1073741811;
      v39 = v38 + v19;
      v28 = -1;
      if ( v38 + v19 >= v38 )
        v28 = v38 + v19;
      v29 = v39 < v38 ? 0x80070216 : 0;
      if ( v39 >= v38 )
      {
        v40 = v28;
        v41 = v28 + *(_DWORD *)(a1 + 88);
        if ( v41 >= v28 )
          v27 = v28 + *(_DWORD *)(a1 + 88);
        v28 = v27;
        v29 = v41 < v40 ? 0x80070216 : 0;
      }
    }
  }
  if ( v29 < 0 )
    return (unsigned int)-1073741811;
  v79 = (v28 + 7) & 0xFFFFFFF8;
  v42 = v79;
  ProcessHeap = GetProcessHeap();
  v44 = (char *)HeapAlloc(ProcessHeap, 0, (unsigned int)v42);
  v45 = v44;
  if ( v44 )
  {
    memset_0(v44, 0, v42);
    *(_DWORD *)v45 = *(_DWORD *)a1;
    *((_DWORD *)v45 + 48) = *(_DWORD *)(a1 + 192);
    *((_DWORD *)v45 + 49) = *(_DWORD *)(a1 + 196);
    *((_DWORD *)v45 + 52) = v19;
    v46 = v45 + 320;
    *((_DWORD *)v45 + 53) = *(_DWORD *)(a1 + 212);
    *((_DWORD *)v45 + 54) = *(_DWORD *)(a1 + 216);
    *((_DWORD *)v45 + 2) = *(_DWORD *)(a1 + 8);
    *((_QWORD *)v45 + 2) = *(_QWORD *)(a1 + 16);
    *((_QWORD *)v45 + 7) = *(_QWORD *)(a1 + 56);
    *((_DWORD *)v45 + 26) = *(_DWORD *)(a1 + 104);
    *((_DWORD *)v45 + 32) = *(_DWORD *)(a1 + 128);
    *((_DWORD *)v45 + 40) = *(_DWORD *)(a1 + 160);
    *((_DWORD *)v45 + 32) = *(_DWORD *)(a1 + 128);
    v47 = Size;
    if ( (_DWORD)Size )
    {
      *((_QWORD *)v45 + 14) = v46;
      v48 = v47;
      memcpy_0(v45 + 320, *(const void **)(a1 + 112), v47);
      v46 += v48;
    }
    else
    {
      *((_QWORD *)v45 + 14) = 0LL;
    }
    v49 = v73;
    if ( (_DWORD)v73 )
    {
      *((_QWORD *)v45 + 15) = v46;
      v50 = v49;
      memcpy_0(v46, *(const void **)(a1 + 120), v49);
      v46 += v50;
    }
    else
    {
      *((_QWORD *)v45 + 15) = 0LL;
    }
    v51 = HIDWORD(v73);
    if ( HIDWORD(v73) )
    {
      *((_QWORD *)v45 + 17) = v46;
      v52 = v51;
      memcpy_0(v46, *(const void **)(a1 + 136), v51);
      v46 += v52;
    }
    else
    {
      *((_QWORD *)v45 + 17) = 0LL;
    }
    v53 = v74;
    if ( (_DWORD)v74 )
    {
      *((_QWORD *)v45 + 18) = v46;
      v54 = v53;
      memcpy_0(v46, *(const void **)(a1 + 144), v53);
      v46 += v54;
    }
    else
    {
      *((_QWORD *)v45 + 18) = 0LL;
    }
    if ( v20 )
    {
      *((_QWORD *)v45 + 19) = v46;
      memcpy_0(v46, *(const void **)(a1 + 152), v20);
      v46 += v20;
    }
    else
    {
      *((_QWORD *)v45 + 19) = 0LL;
    }
    if ( v80 )
    {
      v55 = v78;
      *((_QWORD *)v45 + 21) = v46;
      memcpy_0(v46, *(const void **)(a1 + 168), (unsigned int)v55);
      v46 += v55;
    }
    else
    {
      *((_QWORD *)v45 + 21) = 0LL;
    }
    v56 = HIDWORD(v74);
    if ( HIDWORD(v74) )
    {
      *((_QWORD *)v45 + 22) = v46;
      v57 = v56;
      memcpy_0(v46, *(const void **)(a1 + 176), v56);
      v46 += v57;
    }
    else
    {
      *((_QWORD *)v45 + 22) = 0LL;
    }
    v58 = v75;
    if ( (_DWORD)v75 )
    {
      *((_QWORD *)v45 + 23) = v46;
      v59 = v58;
      memcpy_0(v46, *(const void **)(a1 + 184), v58);
      v46 += v59;
    }
    else
    {
      *((_QWORD *)v45 + 23) = 0LL;
    }
    v60 = HIDWORD(v75);
    if ( HIDWORD(v75) )
    {
      *((_QWORD *)v45 + 3) = v46;
      v61 = v60;
      memcpy_0(v46, *(const void **)(a1 + 24), v60);
      v46 += v61;
    }
    else
    {
      *((_QWORD *)v45 + 3) = 0LL;
    }
    v62 = v76;
    if ( (_DWORD)v76 )
    {
      *((_QWORD *)v45 + 4) = v46;
      v63 = v62;
      memcpy_0(v46, *(const void **)(a1 + 32), v62);
      v46 += v63;
    }
    else
    {
      *((_QWORD *)v45 + 4) = 0LL;
    }
    v64 = HIDWORD(v76);
    if ( HIDWORD(v76) )
    {
      *((_QWORD *)v45 + 5) = v46;
      v65 = v64;
      memcpy_0(v46, *(const void **)(a1 + 40), v64);
      v46 += v65;
    }
    else
    {
      *((_QWORD *)v45 + 5) = 0LL;
    }
    v66 = *(_DWORD *)(a1 + 88);
    if ( v66 && *(_QWORD *)(a1 + 96) )
    {
      *((_DWORD *)v45 + 22) = v66;
      *((_QWORD *)v45 + 12) = v46;
      memcpy_0(v46, *(const void **)(a1 + 96), v66);
      v46 += *((unsigned int *)v45 + 22);
    }
    else
    {
      *((_DWORD *)v45 + 22) = 0;
      *((_QWORD *)v45 + 12) = 0LL;
    }
    v67 = v77;
    if ( v77 )
    {
      *((_QWORD *)v45 + 25) = v46;
      v68 = v67;
      memcpy_0(v46, *(const void **)(a1 + 200), v67);
      v46 += v68;
    }
    else
    {
      *((_QWORD *)v45 + 25) = 0LL;
    }
    v69 = (_QWORD *)((unsigned __int64)(v46 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    memset_0(v69, 0, 0x28uLL);
    v70 = v83;
    *v69 = *a2;
    v69[1] = a2[1];
    v69[2] = a2[2];
    v69[3] = a2[3];
    v69[4] = a2[4];
    v71 = v82;
    *((_QWORD *)v45 + 38) = v69;
    *v71 = v45;
    *v70 = v79;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v4;
}
