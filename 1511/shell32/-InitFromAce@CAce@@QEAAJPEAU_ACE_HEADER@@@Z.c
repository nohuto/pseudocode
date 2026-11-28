/*
 * XREFs of ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x1800B46B4
 * Callers:
 *     ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x1800B458C (-CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x18021F340 (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

__int64 __fastcall CAce::InitFromAce(ACCESS_MASK *this, struct _ACE_HEADER *a2)
{
  BYTE AceType; // r14
  struct _ACE_HEADER *v5; // rsi
  signed int Error; // ebx
  WORD AceSize; // r12
  BYTE AceFlags; // r13
  DWORD v9; // r15d
  HLOCAL v10; // rax
  void *v11; // rbp
  char v12; // al
  DWORD LengthSid; // eax
  struct _ACE_HEADER v15; // [rsp+78h] [rbp+10h]

  if ( a2 )
  {
    AceType = a2->AceType;
    v5 = a2 + 2;
    if ( a2->AceType == 9 )
    {
      LengthSid = GetLengthSid(&a2[2]);
      return (unsigned int)CAce::_Init(
                             (CAce *)this,
                             v5,
                             *(_DWORD *)&a2[1],
                             a2->AceFlags,
                             a2->AceType,
                             a2->AceSize,
                             &v5->AceType + LengthSid);
    }
    else
    {
      Error = -2147024809;
      AceSize = a2->AceSize;
      AceFlags = a2->AceFlags;
      v15 = a2[1];
      if ( a2 != (struct _ACE_HEADER *)-8LL )
      {
        *((_QWORD *)this + 1) = 0LL;
        if ( IsValidSid(&a2[2]) )
        {
          v9 = GetLengthSid(v5);
          Error = -2147024882;
          v10 = LocalAlloc(0x40u, v9);
          v11 = v10;
          if ( v10 )
          {
            if ( CopySid(v9, v10, v5) )
            {
              Error = 0;
            }
            else
            {
              Error = ResultFromKnownLastError();
              if ( Error < 0 )
              {
                LocalFree(v11);
LABEL_9:
                if ( Error >= 0 )
                {
                  this[1] = (ACCESS_MASK)v15;
                  *(_BYTE *)this = AceType;
                  *((_BYTE *)this + 1) = AceFlags;
                  *((_WORD *)this + 1) = AceSize;
                  RtlMapGenericMask(this + 1, (PGENERIC_MAPPING)&CAce::m_genericMapping);
                  v12 = *(_BYTE *)this;
                  this[7] = 0x80000000;
                  if ( !v12 || v12 == 9 )
                    this[7] = -2147483647;
                  if ( (*((_BYTE *)this + 1) & 0x10) != 0 )
                    this[7] |= 0x20u;
                }
                return (unsigned int)Error;
              }
            }
            *((_QWORD *)this + 1) = v11;
            goto LABEL_9;
          }
        }
      }
    }
    return (unsigned int)Error;
  }
  return 2147942487LL;
}
