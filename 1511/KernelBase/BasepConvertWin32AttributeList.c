/*
 * XREFs of BasepConvertWin32AttributeList @ 0x1800404D4
 * Callers:
 *     CreateRemoteThreadEx @ 0x180022810 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x18003D060 (CreateProcessInternalW.c)
 * Callees:
 *     BasepConvertMitigationPolicyFlags @ 0x18000449C (BasepConvertMitigationPolicyFlags.c)
 *     BasepValidateExtendedFlagsAttribute @ 0x180040920 (BasepValidateExtendedFlagsAttribute.c)
 */

__int64 BasepConvertWin32AttributeList(
        unsigned int *a1,
        char a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _BYTE *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        __int64 a11,
        unsigned int *a12,
        ...)
{
  unsigned int *v12; // rdi
  char v13; // r9
  unsigned int v14; // eax
  _DWORD *v15; // r14
  int v17; // r10d
  unsigned int v18; // r15d
  int v19; // esi
  __int64 v20; // r13
  unsigned int v21; // r11d
  unsigned int *v22; // rdi
  unsigned int v23; // edx
  unsigned __int8 v24; // cf
  int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // r8
  int v30; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  __int16 v38; // dx
  __int64 v39; // rcx
  unsigned int v40; // eax
  unsigned int v41; // eax
  _DWORD *v42; // rax
  unsigned __int8 v43; // al
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  unsigned int v51; // eax
  unsigned int v52; // eax
  NTSTATUS InformationProcess; // eax
  _QWORD *v54; // rcx
  int v55; // [rsp+30h] [rbp-18h] BYREF
  int v56; // [rsp+34h] [rbp-14h]
  unsigned int v57; // [rsp+90h] [rbp+48h]
  _DWORD *v59; // [rsp+A0h] [rbp+58h]
  __int64 ProcessInformation; // [rsp+F0h] [rbp+A8h] BYREF
  va_list ProcessInformationa; // [rsp+F0h] [rbp+A8h]
  va_list va1; // [rsp+F8h] [rbp+B0h] BYREF

  va_start(va1, a12);
  va_start(ProcessInformationa, a12);
  ProcessInformation = va_arg(va1, _QWORD);
  v59 = a3;
  v12 = a12;
  v13 = a2;
  v14 = a1[2];
  v15 = a3;
  v17 = 0;
  v18 = *a12;
  if ( v14 > a1[1] || v14 > 0xF )
    return 3221225485LL;
  v55 = 0;
  v19 = 0;
  v57 = 0;
  v20 = 0LL;
  v21 = 0;
  if ( !v14 )
    goto LABEL_18;
  while ( 1 )
  {
    v22 = &a1[6 * v21 + 6];
    v23 = *(unsigned __int16 *)v22;
    v24 = _bittest(&v19, v23);
    v56 = 1 << *(_WORD *)v22;
    v25 = *a1;
    if ( (!v24 & _bittest(&v25, v23)) == 0 || v13 && (*(_QWORD *)v22 & 0x10000LL) == 0 )
      break;
    LOBYTE(a3) = 1;
    if ( *(_QWORD *)v22 > 0x60001uLL )
      goto LABEL_76;
    v26 = *v22;
    if ( *v22 <= 0x30003 )
    {
      if ( v26 == 196611 )
      {
        if ( !v13 || *((_QWORD *)v22 + 1) != 16LL )
          goto LABEL_76;
        v20 = 196620LL;
      }
      else if ( v26 > 0x20009 )
      {
        v40 = v26 - 131082;
        if ( !v40 )
        {
          if ( *((_QWORD *)v22 + 1) == 8LL )
          {
            v48 = *((_QWORD *)v22 + 2);
            v49 = a8;
LABEL_58:
            LOBYTE(a3) = 0;
            *v49 = v48;
            goto LABEL_12;
          }
          goto LABEL_76;
        }
        v41 = v40 - 1;
        if ( !v41 )
        {
          if ( *((_QWORD *)v22 + 1) != 4LL )
            return (unsigned int)-1073741811;
          v42 = (_DWORD *)*((_QWORD *)v22 + 2);
          if ( *v42 )
          {
            switch ( *v42 )
            {
              case 1:
                v43 = 82;
                break;
              case 2:
                v43 = 81;
                break;
              case 3:
                v43 = 49;
                break;
              case 4:
                v43 = 65;
                break;
              case 5:
                v43 = 98;
                break;
              case 6:
                v43 = 33;
                break;
              case 7:
                v43 = 18;
                break;
              case 0xFFFFFFFF:
                InformationProcess = NtQueryInformationProcess(
                                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                       ProcessProtectionInformation,
                                       ProcessInformationa,
                                       1u,
                                       0LL);
                v21 = v57;
                v17 = InformationProcess;
                v43 = ProcessInformation;
LABEL_61:
                if ( v17 < 0 )
                  return (unsigned int)v17;
                v50 = 32LL * v18;
                *(_QWORD *)(v50 + a11 + 32) = 0LL;
                *(_QWORD *)(v50 + a11 + 24) = v43;
                *(_QWORD *)(v50 + a11 + 8) = 393233LL;
                *(_QWORD *)(v50 + a11 + 16) = 1LL;
LABEL_54:
                ++v18;
                LOBYTE(a3) = 0;
                goto LABEL_12;
              default:
                return (unsigned int)-1073741811;
            }
          }
          else
          {
            v43 = 97;
          }
          LOBYTE(ProcessInformation) = v43;
          goto LABEL_61;
        }
        v51 = v41 - 1;
        if ( v51 )
        {
          v52 = v51 - 1;
          if ( v52 )
          {
            if ( v52 == 1 && *((_QWORD *)v22 + 1) == 4LL )
            {
              v20 = 131092LL;
              goto LABEL_12;
            }
            goto LABEL_76;
          }
          if ( !*((_QWORD *)v22 + 1) || (v22[2] & 7) != 0 )
            goto LABEL_76;
          v20 = 131091LL;
        }
        else
        {
          if ( *((_QWORD *)v22 + 1) != 8LL )
            goto LABEL_76;
          LOBYTE(a3) = 0;
          *a10 = **((_QWORD **)v22 + 2);
        }
      }
      else
      {
        if ( v26 == 131081 )
        {
          if ( *((_QWORD *)v22 + 1) != 24LL )
            return (unsigned int)-1073741811;
          v48 = *((_QWORD *)v22 + 2);
          if ( *(_DWORD *)(v48 + 20) )
            return (unsigned int)-1073741811;
          v49 = a5;
          goto LABEL_58;
        }
        v32 = v26 - 0x20000;
        if ( !v32 )
        {
          if ( *((_QWORD *)v22 + 1) == 8LL )
          {
            v44 = 32LL * v18;
            *(_QWORD *)(v44 + a11 + 32) = 0LL;
            *(_QWORD *)(v44 + a11 + 8) = 393216LL;
            *(_QWORD *)(v44 + a11 + 16) = 8LL;
            v45 = **((_QWORD **)v22 + 2);
            *(_QWORD *)(v44 + a11 + 24) = v45;
            LOBYTE(a3) = 0;
            ++v18;
            *a7 = v45;
            goto LABEL_12;
          }
          goto LABEL_76;
        }
        v33 = v32 - 2;
        if ( !v33 )
        {
          if ( *((_QWORD *)v22 + 1) && (v22[2] & 7) == 0 )
          {
            v20 = 131083LL;
            *a6 = 1;
            goto LABEL_12;
          }
          goto LABEL_76;
        }
        v34 = v33 - 2;
        if ( !v34 )
        {
          if ( *((_QWORD *)v22 + 1) == 2LL )
          {
            v20 = 131085LL;
            goto LABEL_12;
          }
          goto LABEL_76;
        }
        v35 = v34 - 3;
        if ( !v35 )
        {
          if ( ((*((_QWORD *)v22 + 1) - 4LL) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
            return (unsigned int)-1073741811;
          v17 = BasepConvertMitigationPolicyFlags((__int64)&a1[6 * v21 + 6], a9);
          if ( v17 < 0 )
            return (unsigned int)v17;
          v47 = 32LL * v18;
          *(_QWORD *)(v47 + a11 + 8) = 131088LL;
          *(_QWORD *)(v47 + a11 + 16) = 8LL;
          *(_QWORD *)(v47 + a11 + 32) = 0LL;
          *(_QWORD *)(v47 + a11 + 24) = v46;
          goto LABEL_54;
        }
        if ( v35 != 1 )
          goto LABEL_76;
        v36 = *((_QWORD *)v22 + 1);
        if ( !v36 || (v36 & 1) != 0 || v36 >= 0xFFFF )
          goto LABEL_76;
        v37 = *((_QWORD *)v22 + 2);
        LOBYTE(a3) = 0;
        v38 = *((_QWORD *)v22 + 1);
        *(_WORD *)a4 = 0;
        *(_WORD *)(a4 + 2) = v36;
        *(_QWORD *)(a4 + 8) = v37;
        v21 = v57;
        if ( !*(_WORD *)(v37 + 2 * ((unsigned __int64)(unsigned __int16)v36 >> 1) - 2) )
          v38 = v36 - 2;
        *(_WORD *)a4 = v38;
      }
    }
    else
    {
      v27 = v26 - 196613;
      if ( !v27 )
      {
        if ( v13 && *((_QWORD *)v22 + 1) == 4LL )
        {
          v20 = 196622LL;
          goto LABEL_12;
        }
        goto LABEL_76;
      }
      v28 = v27 - 1;
      if ( v28 )
      {
        if ( v28 == 196603 )
        {
          LOBYTE(a3) = 0;
          v17 = BasepValidateExtendedFlagsAttribute(&a1[6 * v21 + 6], &v55, a3);
          goto LABEL_12;
        }
LABEL_76:
        v17 = -1073741811;
        goto LABEL_12;
      }
      if ( !v13 || *((_QWORD *)v22 + 1) != 24LL )
        goto LABEL_76;
      v20 = 196623LL;
    }
LABEL_12:
    if ( v17 < 0 )
      return (unsigned int)v17;
    v19 |= v56;
    if ( (_BYTE)a3 )
    {
      v39 = 32LL * v18++;
      *(_QWORD *)(v39 + a11 + 8) = v20;
      *(_QWORD *)(v39 + a11 + 16) = *((_QWORD *)v22 + 1);
      *(_QWORD *)(v39 + a11 + 32) = 0LL;
      *(_QWORD *)(v39 + a11 + 24) = *((_QWORD *)v22 + 2);
    }
    v57 = ++v21;
    if ( v21 >= a1[2] )
      goto LABEL_16;
    v13 = a2;
  }
  v17 = -1073741811;
LABEL_16:
  if ( v17 >= 0 )
  {
    v12 = a12;
    v15 = v59;
LABEL_18:
    v29 = *a1;
    if ( ((unsigned __int8)v29 & (unsigned __int8)~(_BYTE)v19 & 2) != 0 )
    {
      v54 = (_QWORD *)*((_QWORD *)a1 + 2);
      if ( *v54 == 393217LL )
        v17 = BasepValidateExtendedFlagsAttribute(v54, &v55, v29);
      else
        v17 = -1073741811;
      if ( v17 >= 0 )
      {
        v19 |= 2u;
        goto LABEL_19;
      }
    }
    else
    {
LABEL_19:
      if ( (~v19 & (unsigned int)v29) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v30 = v55;
        *v12 = v18;
        *v15 = v30;
      }
    }
  }
  return (unsigned int)v17;
}
