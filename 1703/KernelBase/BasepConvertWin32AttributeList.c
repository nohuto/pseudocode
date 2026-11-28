/*
 * XREFs of BasepConvertWin32AttributeList @ 0x18004657C
 * Callers:
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x180046A60 (CreateRemoteThreadEx.c)
 * Callees:
 *     BasepValidateExtendedFlagsAttribute @ 0x180046A38 (BasepValidateExtendedFlagsAttribute.c)
 *     BasepConvertMitigationPolicyFlags @ 0x180046F94 (BasepConvertMitigationPolicyFlags.c)
 *     BasepConvertBnoIsolationAttribute @ 0x1800D88EC (BasepConvertBnoIsolationAttribute.c)
 */

__int64 BasepConvertWin32AttributeList(
        int *a1,
        char a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _BYTE *a6,
        _QWORD *a7,
        _QWORD *a8,
        __int64 a9,
        _QWORD *a10,
        __int64 a11,
        _DWORD *a12,
        __int64 a13,
        unsigned int *a14,
        ...)
{
  unsigned int *v14; // r11
  unsigned int v15; // eax
  _DWORD *v16; // rdi
  char v17; // r8
  int *v18; // r9
  NTSTATUS InformationProcess; // r10d
  unsigned int v20; // r12d
  unsigned int v21; // ecx
  int v22; // r14d
  __int64 v23; // r13
  ULONG *ReturnLength; // r11
  unsigned __int16 *v25; // rdi
  unsigned int v26; // edx
  unsigned __int8 v27; // cf
  int v28; // eax
  char v29; // si
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  int v33; // r8d
  int v34; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  __int16 v43; // dx
  __int64 v44; // rcx
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned __int8 v52; // al
  __int64 v53; // rdx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rax
  unsigned int v58; // eax
  unsigned int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  _QWORD *v63; // rcx
  unsigned int v64; // ecx
  unsigned int v65; // eax
  unsigned int v66; // eax
  int v67; // eax
  _QWORD *v68; // rcx
  int v69; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v70; // [rsp+34h] [rbp-14h]
  int v71; // [rsp+38h] [rbp-10h]
  __int64 ProcessInformation; // [rsp+100h] [rbp+B8h] BYREF
  va_list ProcessInformationa; // [rsp+100h] [rbp+B8h]
  va_list va1; // [rsp+108h] [rbp+C0h] BYREF

  va_start(va1, a14);
  va_start(ProcessInformationa, a14);
  ProcessInformation = va_arg(va1, _QWORD);
  v14 = a14;
  v15 = a1[2];
  v16 = a3;
  v17 = a2;
  v18 = a1;
  InformationProcess = 0;
  v20 = *a14;
  if ( v15 > a1[1] || v15 > 0x14 )
    return 3221225485LL;
  v69 = 0;
  v21 = 0;
  v70 = 0;
  v22 = 0;
  v23 = 0LL;
  if ( !v15 )
    goto LABEL_19;
  ReturnLength = 0LL;
  while ( 1 )
  {
    v25 = (unsigned __int16 *)&v18[6 * v21 + 6];
    v26 = *v25;
    v27 = _bittest(&v22, v26);
    v71 = 1 << *v25;
    v28 = *v18;
    if ( (!v27 & _bittest(&v28, v26)) == 0 || v17 && (*(_QWORD *)v25 & 0x10000LL) == 0 )
      break;
    v29 = 1;
    if ( *(_QWORD *)v25 > 0x60001uLL )
      goto LABEL_89;
    v30 = *(_DWORD *)v25;
    if ( *(_DWORD *)v25 <= 0x30003u )
    {
      if ( v30 == 196611 )
      {
        if ( !v17 || *((_QWORD *)v25 + 1) != 16LL )
          goto LABEL_89;
        v23 = 196620LL;
      }
      else if ( v30 > 0x2000C )
      {
        v45 = v30 - 131085;
        if ( v45 )
        {
          v46 = v45 - 1;
          if ( !v46 )
          {
            if ( *((_QWORD *)v25 + 1) == 4LL )
            {
              v23 = 131092LL;
              goto LABEL_13;
            }
            goto LABEL_89;
          }
          v58 = v46 - 1;
          if ( v58 )
          {
            v59 = v58 - 1;
            if ( !v59 )
            {
              if ( *((_QWORD *)v25 + 1) == 8LL )
              {
                v23 = 131094LL;
                goto LABEL_13;
              }
              goto LABEL_89;
            }
            v65 = v59 - 1;
            if ( v65 )
            {
              v66 = v65 - 1;
              if ( v66 )
              {
                if ( v66 == 1 )
                {
                  v67 = BasepConvertBnoIsolationAttribute(v25, a11);
                  ReturnLength = 0LL;
                  InformationProcess = v67;
                  if ( v67 >= 0 )
                  {
                    v57 = 32LL * v20;
                    *(_QWORD *)(v57 + a13 + 8) = 131096LL;
                    *(_QWORD *)(v57 + a13 + 16) = 40LL;
                    *(_QWORD *)(v57 + a13 + 24) = a11;
                    goto LABEL_64;
                  }
                }
              }
              else if ( *((_QWORD *)v25 + 1) == 4LL )
              {
                v23 = 131097LL;
                *a12 = **((_DWORD **)v25 + 2);
                goto LABEL_13;
              }
              goto LABEL_89;
            }
            if ( *((_QWORD *)v25 + 1) != 524LL )
              goto LABEL_89;
            v23 = 131095LL;
          }
          else
          {
            if ( *((_QWORD *)v25 + 1) != 4LL )
              goto LABEL_89;
            v23 = 131093LL;
          }
        }
        else
        {
          if ( *((_QWORD *)v25 + 1) <= (unsigned __int64)ReturnLength || (v25[4] & 7) != 0 )
            goto LABEL_89;
          v23 = 131091LL;
        }
      }
      else if ( v30 == 131084 )
      {
        if ( *((_QWORD *)v25 + 1) != 8LL )
          goto LABEL_89;
        v29 = (char)ReturnLength;
        *a10 = **((_QWORD **)v25 + 2);
      }
      else
      {
        v36 = v30 - 0x20000;
        if ( !v36 )
        {
          if ( *((_QWORD *)v25 + 1) == 8LL )
          {
            v29 = (char)ReturnLength;
            v60 = 32LL * v20++;
            *(_QWORD *)(v60 + a13 + 8) = 393216LL;
            *(_QWORD *)(v60 + a13 + 16) = 8LL;
            *(_QWORD *)(v60 + a13 + 32) = ReturnLength;
            v61 = **((_QWORD **)v25 + 2);
            *(_QWORD *)(v60 + a13 + 24) = v61;
            *a7 = v61;
            goto LABEL_13;
          }
          goto LABEL_89;
        }
        v37 = v36 - 2;
        if ( !v37 )
        {
          if ( *((_QWORD *)v25 + 1) > (unsigned __int64)ReturnLength && (v25[4] & 7) == 0 )
          {
            v23 = 131083LL;
            *a6 = 1;
            goto LABEL_13;
          }
          goto LABEL_89;
        }
        v38 = v37 - 2;
        if ( !v38 )
        {
          if ( *((_QWORD *)v25 + 1) == 2LL )
          {
            v23 = 131085LL;
            goto LABEL_13;
          }
          goto LABEL_89;
        }
        v39 = v38 - 3;
        if ( !v39 )
        {
          v54 = *((_QWORD *)v25 + 1);
          if ( ((v54 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v54 == 12 )
            return (unsigned int)-1073741811;
          v55 = BasepConvertMitigationPolicyFlags(v25, a9);
          ReturnLength = 0LL;
          InformationProcess = v55;
          if ( v55 < 0 )
            return (unsigned int)InformationProcess;
          v57 = 32LL * v20;
          *(_QWORD *)(v57 + a13 + 8) = 131088LL;
          *(_QWORD *)(v57 + a13 + 16) = 16LL;
          *(_QWORD *)(v57 + a13 + 24) = v56;
LABEL_64:
          *(_QWORD *)(v57 + a13 + 32) = 0LL;
          goto LABEL_65;
        }
        v40 = v39 - 1;
        if ( v40 )
        {
          v47 = v40 - 1;
          if ( !v47 )
          {
            if ( *((_QWORD *)v25 + 1) != 24LL )
              return (unsigned int)-1073741811;
            v62 = *((_QWORD *)v25 + 2);
            if ( *(_DWORD *)(v62 + 20) != (_DWORD)ReturnLength )
              return (unsigned int)-1073741811;
            v63 = a5;
            goto LABEL_75;
          }
          v48 = v47 - 1;
          if ( v48 )
          {
            if ( v48 == 1 )
            {
              if ( *((_QWORD *)v25 + 1) != 4LL )
                return (unsigned int)-1073741811;
              v49 = **((_DWORD **)v25 + 2);
              if ( v49 > 5 )
              {
                switch ( v49 )
                {
                  case 6u:
                    v52 = 33;
                    goto LABEL_57;
                  case 7u:
                    v52 = 18;
                    goto LABEL_57;
                  case 8u:
                    v52 = -127;
                    goto LABEL_57;
                }
                if ( v49 != -1 )
                  return (unsigned int)-1073741811;
                InformationProcess = NtQueryInformationProcess(
                                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                       ProcessProtectionInformation,
                                       ProcessInformationa,
                                       1u,
                                       ReturnLength);
                ReturnLength = 0LL;
                v52 = ProcessInformation;
              }
              else
              {
                if ( v49 == 5 )
                {
                  v52 = 98;
                }
                else if ( v49 )
                {
                  v50 = v49 - 1;
                  if ( v50 )
                  {
                    v51 = v50 - 1;
                    if ( v51 )
                    {
                      v64 = v51 - 1;
                      if ( v64 )
                      {
                        if ( v64 != 1 )
                          return (unsigned int)-1073741811;
                        v52 = 65;
                      }
                      else
                      {
                        v52 = 49;
                      }
                    }
                    else
                    {
                      v52 = 81;
                    }
                  }
                  else
                  {
                    v52 = 82;
                  }
                }
                else
                {
                  v52 = 97;
                }
LABEL_57:
                LOBYTE(ProcessInformation) = v52;
              }
              if ( InformationProcess < 0 )
                return (unsigned int)InformationProcess;
              v53 = 32LL * v20;
              *(_QWORD *)(v53 + a13 + 8) = 393233LL;
              *(_QWORD *)(v53 + a13 + 16) = 1LL;
              *(_QWORD *)(v53 + a13 + 32) = ReturnLength;
              *(_QWORD *)(v53 + a13 + 24) = v52;
LABEL_65:
              ++v20;
              v29 = (char)ReturnLength;
              goto LABEL_13;
            }
          }
          else if ( *((_QWORD *)v25 + 1) == 8LL )
          {
            v62 = *((_QWORD *)v25 + 2);
            v63 = a8;
LABEL_75:
            v29 = (char)ReturnLength;
            *v63 = v62;
            goto LABEL_13;
          }
          goto LABEL_89;
        }
        v41 = *((_QWORD *)v25 + 1);
        if ( !v41 || (v41 & 1) != 0 || v41 >= 0xFFFF )
          goto LABEL_89;
        v42 = *((_QWORD *)v25 + 2);
        v29 = (char)ReturnLength;
        v43 = *((_QWORD *)v25 + 1);
        *(_WORD *)a4 = (_WORD)ReturnLength;
        *(_WORD *)(a4 + 2) = v41;
        *(_QWORD *)(a4 + 8) = v42;
        if ( *(_WORD *)(v42 + 2 * ((unsigned __int64)(unsigned __int16)v41 >> 1) - 2) == (_WORD)ReturnLength )
          v43 = v41 - 2;
        *(_WORD *)a4 = v43;
      }
    }
    else
    {
      v31 = v30 - 196613;
      if ( !v31 )
      {
        if ( v17 && *((_QWORD *)v25 + 1) == 4LL )
        {
          v23 = 196622LL;
          goto LABEL_13;
        }
        goto LABEL_89;
      }
      v32 = v31 - 1;
      if ( v32 )
      {
        if ( v32 == 196603 )
        {
          v29 = (char)ReturnLength;
          InformationProcess = BasepValidateExtendedFlagsAttribute(v25, &v69);
          goto LABEL_13;
        }
LABEL_89:
        InformationProcess = -1073741811;
        goto LABEL_13;
      }
      if ( !v17 || *((_QWORD *)v25 + 1) != 24LL )
        goto LABEL_89;
      v23 = 196623LL;
    }
LABEL_13:
    if ( InformationProcess < 0 )
      return (unsigned int)InformationProcess;
    v22 |= v71;
    if ( v29 )
    {
      v44 = 32LL * v20++;
      *(_QWORD *)(v44 + a13 + 8) = v23;
      *(_QWORD *)(v44 + a13 + 16) = *((_QWORD *)v25 + 1);
      *(_QWORD *)(v44 + a13 + 32) = ReturnLength;
      *(_QWORD *)(v44 + a13 + 24) = *((_QWORD *)v25 + 2);
    }
    v18 = a1;
    v21 = v70 + 1;
    v70 = v21;
    if ( v21 >= a1[2] )
      goto LABEL_17;
    v17 = a2;
  }
  InformationProcess = -1073741811;
LABEL_17:
  if ( InformationProcess >= 0 )
  {
    v14 = a14;
    v16 = a3;
LABEL_19:
    v33 = *v18;
    if ( ((unsigned __int8)*v18 & (unsigned __int8)~(_BYTE)v22 & 2) != 0 )
    {
      v68 = (_QWORD *)*((_QWORD *)v18 + 2);
      if ( *v68 == 393217LL )
        InformationProcess = BasepValidateExtendedFlagsAttribute(v68, &v69);
      else
        InformationProcess = -1073741811;
      if ( InformationProcess >= 0 )
      {
        v22 |= 2u;
        goto LABEL_20;
      }
    }
    else
    {
LABEL_20:
      if ( (~v22 & v33) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v34 = v69;
        *v14 = v20;
        *v16 = v34;
      }
    }
  }
  return (unsigned int)InformationProcess;
}
