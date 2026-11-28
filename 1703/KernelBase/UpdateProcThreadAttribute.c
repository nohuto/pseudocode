/*
 * XREFs of UpdateProcThreadAttribute @ 0x180068670
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800D49A8 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall UpdateProcThreadAttribute(
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        DWORD dwFlags,
        DWORD_PTR Attribute,
        PVOID lpValue,
        SIZE_T cbSize,
        PVOID lpPreviousValue,
        PSIZE_T lpReturnSize)
{
  ULONG_PTR v7; // rsi
  char v8; // r11
  int v10; // edi
  SIZE_T v11; // rdx
  PPROC_THREAD_ATTRIBUTE ExtendedFlagsAttribute; // rbx
  unsigned int Value; // eax
  unsigned __int64 v14; // rcx
  NTSTATUS v16; // ecx
  SIZE_T v17; // rax

  v7 = (ULONG_PTR)lpValue;
  v8 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
    goto LABEL_65;
  v10 = 1 << Attribute;
  if ( (Attribute & 0x40000) == 0 )
  {
    if ( lpAttributeList->LastAttribute == lpAttributeList->AttributeCount )
    {
      v16 = -1073741823;
      goto LABEL_54;
    }
    if ( (v10 & lpAttributeList->PresentFlags) != 0 )
    {
      v16 = 0x40000000;
      goto LABEL_54;
    }
    if ( lpPreviousValue )
    {
      v16 = -1073741580;
      goto LABEL_54;
    }
    if ( (dwFlags & 1) != 0 )
    {
LABEL_65:
      v16 = -1073741584;
      goto LABEL_54;
    }
  }
  if ( (Attribute & 0x20000) != 0 && lpReturnSize )
  {
    v16 = -1073741579;
    goto LABEL_54;
  }
  v11 = cbSize;
  ExtendedFlagsAttribute = &lpAttributeList->Attributes[lpAttributeList->LastAttribute];
  if ( Attribute > 0x60001 )
    goto LABEL_76;
  if ( (unsigned int)Attribute > 0x30003 )
  {
    if ( (_DWORD)Attribute != 196613 )
    {
      if ( (_DWORD)Attribute != 196614 )
      {
        if ( (_DWORD)Attribute == 393217 )
        {
          if ( cbSize == 4 )
          {
            if ( lpAttributeList->ExtendedFlagsAttribute )
            {
              ExtendedFlagsAttribute = lpAttributeList->ExtendedFlagsAttribute;
              v10 = 0;
              Value = ExtendedFlagsAttribute->Value;
            }
            else
            {
              lpAttributeList->ExtendedFlagsAttribute = ExtendedFlagsAttribute;
              Value = 0;
            }
            v14 = *(unsigned int *)lpValue;
            v7 = v14;
            if ( (v14 & 0xFFFFFFFFFFFFFFF8uLL) == 0 )
            {
              if ( (v8 & 1) == 0 )
                v7 = v14 | Value;
              if ( lpPreviousValue )
                *(_DWORD *)lpPreviousValue = Value;
              goto LABEL_18;
            }
            goto LABEL_37;
          }
LABEL_53:
          v16 = -1073741820;
          goto LABEL_54;
        }
        goto LABEL_76;
      }
      v17 = cbSize - 24;
LABEL_41:
      v16 = v17 != 0 ? 0xC0000004 : 0;
      goto LABEL_42;
    }
LABEL_40:
    v17 = cbSize - 4;
    goto LABEL_41;
  }
  if ( (_DWORD)Attribute == 196611 )
  {
    v17 = cbSize - 16;
    goto LABEL_41;
  }
  if ( (unsigned int)Attribute > 0x2000C )
  {
    if ( (_DWORD)Attribute != 131085 )
    {
      if ( (_DWORD)Attribute == 131086 || (_DWORD)Attribute == 131087 )
        goto LABEL_40;
      if ( (_DWORD)Attribute != 131088 )
      {
        switch ( (_DWORD)Attribute )
        {
          case 0x20011:
            v17 = cbSize - 524;
            goto LABEL_41;
          case 0x20012:
            goto LABEL_40;
          case 0x20013:
            v17 = cbSize - 276;
            goto LABEL_41;
        }
        goto LABEL_76;
      }
LABEL_50:
      v17 = cbSize - 8;
      goto LABEL_41;
    }
    goto LABEL_58;
  }
  switch ( (_DWORD)Attribute )
  {
    case 0x2000C:
    case 0x20000:
      goto LABEL_50;
    case 0x20002:
LABEL_58:
      v11 = cbSize;
      if ( !cbSize || (cbSize & 7) != 0 )
        goto LABEL_53;
      goto LABEL_18;
    case 0x20004:
      v17 = cbSize - 2;
      goto LABEL_41;
  }
  if ( (_DWORD)Attribute != 131079 )
  {
    if ( (_DWORD)Attribute == 131080 )
    {
      v11 = cbSize;
      if ( cbSize && (cbSize & 1) == 0 && cbSize < 0xFFFF )
        goto LABEL_18;
      goto LABEL_37;
    }
    if ( (_DWORD)Attribute == 131081 )
    {
      v11 = cbSize;
      if ( cbSize == 24 && !*((_DWORD *)lpValue + 5) )
        goto LABEL_18;
LABEL_37:
      v16 = -1073741811;
LABEL_54:
      BaseSetLastNTError(v16);
      return 0;
    }
    if ( (_DWORD)Attribute != 131082 )
    {
      if ( (_DWORD)Attribute == 131083 )
        goto LABEL_40;
LABEL_76:
      v16 = -1073741637;
LABEL_42:
      if ( v16 < 0 )
        goto LABEL_54;
      goto LABEL_18;
    }
    goto LABEL_50;
  }
  v11 = cbSize;
  if ( ((cbSize - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || cbSize == 12 )
    goto LABEL_53;
LABEL_18:
  ExtendedFlagsAttribute->Value = v7;
  if ( v10 )
  {
    ExtendedFlagsAttribute->Attribute = Attribute;
    ExtendedFlagsAttribute->Size = v11;
    ++lpAttributeList->LastAttribute;
    lpAttributeList->PresentFlags |= v10;
  }
  return 1;
}
