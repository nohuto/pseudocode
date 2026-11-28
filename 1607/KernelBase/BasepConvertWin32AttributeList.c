/*
 * XREFs of BasepConvertWin32AttributeList @ 0x180022978
 * Callers:
 *     CreateProcessInternalW @ 0x180023280 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x18005C7D0 (CreateRemoteThreadEx.c)
 * Callees:
 *     BasepConvertMitigationPolicyFlags @ 0x180005B94 (BasepConvertMitigationPolicyFlags.c)
 *     BasepValidateExtendedFlagsAttribute @ 0x180022954 (BasepValidateExtendedFlagsAttribute.c)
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
        _QWORD *a9,
        _QWORD *a10,
        __int64 a11,
        unsigned int *a12,
        ...)
{
  unsigned int *v12; // rdi
  char v13; // r9
  unsigned int v14; // eax
  _DWORD *v15; // r15
  int v17; // r10d
  unsigned int v18; // r12d
  int v19; // esi
  __int64 v20; // r14
  unsigned int v21; // r11d
  unsigned __int16 *v22; // rdi
  unsigned int v23; // edx
  unsigned __int8 v24; // cf
  int v25; // eax
  char v26; // r8
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // r8d
  int v31; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  __int16 v40; // dx
  __int64 v41; // rcx
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  unsigned int v49; // eax
  unsigned int v50; // eax
  _DWORD *v51; // rax
  unsigned __int8 v52; // al
  __int64 v53; // rdx
  unsigned int v54; // eax
  __int64 v55; // rax
  _QWORD *v56; // rcx
  NTSTATUS InformationProcess; // eax
  _QWORD *v58; // rcx
  int v59; // [rsp+30h] [rbp-18h] BYREF
  int v60; // [rsp+34h] [rbp-14h]
  int v61; // [rsp+90h] [rbp+48h]
  __int64 ProcessInformation; // [rsp+F0h] [rbp+A8h] BYREF
  va_list ProcessInformationa; // [rsp+F0h] [rbp+A8h]
  va_list va1; // [rsp+F8h] [rbp+B0h] BYREF

  va_start(va1, a12);
  va_start(ProcessInformationa, a12);
  ProcessInformation = va_arg(va1, _QWORD);
  v12 = a12;
  v13 = a2;
  v14 = a1[2];
  v15 = a3;
  v17 = 0;
  v18 = *a12;
  if ( v14 > a1[1] || v14 > 0x12 )
    return 3221225485LL;
  v59 = 0;
  v19 = 0;
  v61 = 0;
  v20 = 0LL;
  v21 = 0;
  if ( !v14 )
    goto LABEL_18;
  while ( 1 )
  {
    v22 = (unsigned __int16 *)&a1[6 * v21 + 6];
    v23 = *v22;
    v24 = _bittest(&v19, v23);
    v60 = 1 << *v22;
    v25 = *a1;
    if ( (!v24 & _bittest(&v25, v23)) == 0 || v13 && (*(_QWORD *)v22 & 0x10000LL) == 0 )
      break;
    v26 = 1;
    if ( *(_QWORD *)v22 > 0x60001uLL )
      goto LABEL_79;
    v27 = *(_DWORD *)v22;
    if ( *(_DWORD *)v22 <= 0x30003u )
    {
      if ( v27 == 196611 )
      {
        if ( !v13 || *((_QWORD *)v22 + 1) != 16LL )
          goto LABEL_79;
        v20 = 196620LL;
      }
      else if ( v27 > 0x2000B )
      {
        v42 = v27 - 131084;
        if ( v42 )
        {
          v43 = v42 - 1;
          if ( v43 )
          {
            v44 = v43 - 1;
            if ( !v44 )
            {
              if ( *((_QWORD *)v22 + 1) == 4LL )
              {
                v20 = 131092LL;
                goto LABEL_12;
              }
              goto LABEL_79;
            }
            v49 = v44 - 1;
            if ( v49 )
            {
              v50 = v49 - 1;
              if ( !v50 )
              {
                if ( *((_QWORD *)v22 + 1) == 4LL )
                {
                  v20 = 131094LL;
                  goto LABEL_12;
                }
                goto LABEL_79;
              }
              if ( v50 != 1 || *((_QWORD *)v22 + 1) != 524LL )
                goto LABEL_79;
              v20 = 131095LL;
            }
            else
            {
              if ( *((_QWORD *)v22 + 1) != 4LL )
                goto LABEL_79;
              v20 = 131093LL;
            }
          }
          else
          {
            if ( !*((_QWORD *)v22 + 1) || (v22[4] & 7) != 0 )
              goto LABEL_79;
            v20 = 131091LL;
          }
        }
        else
        {
          if ( *((_QWORD *)v22 + 1) != 8LL )
            goto LABEL_79;
          v26 = 0;
          *a10 = **((_QWORD **)v22 + 2);
        }
      }
      else
      {
        if ( v27 == 131083 )
        {
          if ( *((_QWORD *)v22 + 1) != 4LL )
            return (unsigned int)-1073741811;
          v51 = (_DWORD *)*((_QWORD *)v22 + 2);
          if ( *v51 )
          {
            switch ( *v51 )
            {
              case 1:
                v52 = 82;
                break;
              case 2:
                v52 = 81;
                break;
              case 3:
                v52 = 49;
                break;
              case 4:
                v52 = 65;
                break;
              case 5:
                v52 = 98;
                break;
              case 6:
                v52 = 33;
                break;
              case 7:
                v52 = 18;
                break;
              case 0xFFFFFFFF:
                InformationProcess = NtQueryInformationProcess(
                                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                       ProcessProtectionInformation,
                                       ProcessInformationa,
                                       1u,
                                       0LL);
                v21 = v61;
                v17 = InformationProcess;
                v52 = ProcessInformation;
                goto LABEL_62;
              default:
                return (unsigned int)-1073741811;
            }
          }
          else
          {
            v52 = 97;
          }
          LOBYTE(ProcessInformation) = v52;
LABEL_62:
          if ( v17 < 0 )
            return (unsigned int)v17;
          v53 = 32LL * v18;
          *(_QWORD *)(v53 + a11 + 32) = 0LL;
          *(_QWORD *)(v53 + a11 + 24) = v52;
          *(_QWORD *)(v53 + a11 + 8) = 393233LL;
          *(_QWORD *)(v53 + a11 + 16) = 1LL;
LABEL_45:
          ++v18;
          v26 = 0;
          goto LABEL_12;
        }
        v33 = v27 - 0x20000;
        if ( !v33 )
        {
          if ( *((_QWORD *)v22 + 1) == 8LL )
          {
            v47 = 32LL * v18;
            *(_QWORD *)(v47 + a11 + 32) = 0LL;
            *(_QWORD *)(v47 + a11 + 8) = 393216LL;
            *(_QWORD *)(v47 + a11 + 16) = 8LL;
            v48 = **((_QWORD **)v22 + 2);
            *(_QWORD *)(v47 + a11 + 24) = v48;
            v26 = 0;
            ++v18;
            *a7 = v48;
            goto LABEL_12;
          }
          goto LABEL_79;
        }
        v34 = v33 - 2;
        if ( !v34 )
        {
          if ( *((_QWORD *)v22 + 1) && (v22[4] & 7) == 0 )
          {
            v20 = 131083LL;
            *a6 = 1;
            goto LABEL_12;
          }
          goto LABEL_79;
        }
        v35 = v34 - 2;
        if ( !v35 )
        {
          if ( *((_QWORD *)v22 + 1) == 2LL )
          {
            v20 = 131085LL;
            goto LABEL_12;
          }
          goto LABEL_79;
        }
        v36 = v35 - 3;
        if ( !v36 )
        {
          if ( ((*((_QWORD *)v22 + 1) - 4LL) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
            return (unsigned int)-1073741811;
          v17 = BasepConvertMitigationPolicyFlags((__int64)&a1[6 * v21 + 6], a9);
          if ( v17 < 0 )
            return (unsigned int)v17;
          v46 = 32LL * v18;
          *(_QWORD *)(v46 + a11 + 8) = 131088LL;
          *(_QWORD *)(v46 + a11 + 16) = 8LL;
          *(_QWORD *)(v46 + a11 + 32) = 0LL;
          *(_QWORD *)(v46 + a11 + 24) = v45;
          goto LABEL_45;
        }
        v37 = v36 - 1;
        if ( v37 )
        {
          v54 = v37 - 1;
          if ( !v54 )
          {
            if ( *((_QWORD *)v22 + 1) != 24LL )
              return (unsigned int)-1073741811;
            v55 = *((_QWORD *)v22 + 2);
            if ( *(_DWORD *)(v55 + 20) )
              return (unsigned int)-1073741811;
            v56 = a5;
            goto LABEL_68;
          }
          if ( v54 == 1 && *((_QWORD *)v22 + 1) == 8LL )
          {
            v55 = *((_QWORD *)v22 + 2);
            v56 = a8;
LABEL_68:
            v26 = 0;
            *v56 = v55;
            goto LABEL_12;
          }
          goto LABEL_79;
        }
        v38 = *((_QWORD *)v22 + 1);
        if ( !v38 || (v38 & 1) != 0 || v38 >= 0xFFFF )
          goto LABEL_79;
        v39 = *((_QWORD *)v22 + 2);
        v26 = 0;
        v40 = *((_QWORD *)v22 + 1);
        *(_WORD *)a4 = 0;
        *(_WORD *)(a4 + 2) = v38;
        *(_QWORD *)(a4 + 8) = v39;
        v21 = v61;
        if ( !*(_WORD *)(v39 + 2 * ((unsigned __int64)(unsigned __int16)v38 >> 1) - 2) )
          v40 = v38 - 2;
        *(_WORD *)a4 = v40;
      }
    }
    else
    {
      v28 = v27 - 196613;
      if ( !v28 )
      {
        if ( v13 && *((_QWORD *)v22 + 1) == 4LL )
        {
          v20 = 196622LL;
          goto LABEL_12;
        }
        goto LABEL_79;
      }
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 == 196603 )
        {
          v17 = BasepValidateExtendedFlagsAttribute((__int64)&a1[6 * v21 + 6], &v59);
          goto LABEL_12;
        }
LABEL_79:
        v17 = -1073741811;
        goto LABEL_12;
      }
      if ( !v13 || *((_QWORD *)v22 + 1) != 24LL )
        goto LABEL_79;
      v20 = 196623LL;
    }
LABEL_12:
    if ( v17 < 0 )
      return (unsigned int)v17;
    v19 |= v60;
    if ( v26 )
    {
      v41 = 32LL * v18++;
      *(_QWORD *)(v41 + a11 + 8) = v20;
      *(_QWORD *)(v41 + a11 + 16) = *((_QWORD *)v22 + 1);
      *(_QWORD *)(v41 + a11 + 32) = 0LL;
      *(_QWORD *)(v41 + a11 + 24) = *((_QWORD *)v22 + 2);
    }
    v61 = ++v21;
    if ( v21 >= a1[2] )
      goto LABEL_16;
    v13 = a2;
  }
  v17 = -1073741811;
LABEL_16:
  if ( v17 >= 0 )
  {
    v12 = a12;
    v15 = a3;
LABEL_18:
    v30 = *a1;
    if ( ((unsigned __int8)*a1 & (unsigned __int8)~(_BYTE)v19 & 2) != 0 )
    {
      v58 = (_QWORD *)*((_QWORD *)a1 + 2);
      if ( *v58 == 393217LL )
        v17 = BasepValidateExtendedFlagsAttribute((__int64)v58, &v59);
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
      if ( (~v19 & v30) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v31 = v59;
        *v12 = v18;
        *v15 = v31;
      }
    }
  }
  return (unsigned int)v17;
}
