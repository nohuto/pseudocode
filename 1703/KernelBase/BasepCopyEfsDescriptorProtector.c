/*
 * XREFs of BasepCopyEfsDescriptorProtector @ 0x1800AD6CC
 * Callers:
 *     BasepTransferEncryption @ 0x1800AE994 (BasepTransferEncryption.c)
 * Callees:
 *     IsEfsClientQueryProtectorsPresent @ 0x180087BF0 (IsEfsClientQueryProtectorsPresent.c)
 */

__int64 __fastcall BasepCopyEfsDescriptorProtector(__int64 a1, __int64 a2, int a3)
{
  unsigned int Protectors; // ebx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v8[0] = 0LL;
  if ( !IsEfsClientQueryProtectorsPresent() )
    goto LABEL_2;
  Protectors = EfsClientQueryProtectors(a1, &v9);
  if ( !Protectors )
  {
    if ( !*(_DWORD *)v9 )
    {
      Protectors = 13;
      goto LABEL_14;
    }
    if ( !a3 )
      goto LABEL_12;
    Protectors = EfsClientQueryProtectors(a2, v8);
    if ( !Protectors
      && (*(_DWORD *)v8[0] != 1
       || _wcsicmp(
            *(const wchar_t **)(**(_QWORD **)(v9 + 8) + 16LL),
            *(const wchar_t **)(**(_QWORD **)(v8[0] + 8LL) + 16LL))) )
    {
      if ( !IsEfsClientQueryProtectorsPresent() )
        goto LABEL_2;
      Protectors = EfsClientDecryptFile(a2, 0LL);
      if ( Protectors )
        goto LABEL_14;
LABEL_12:
      if ( IsEfsClientQueryProtectorsPresent() )
      {
        Protectors = EfsClientEncryptFileEx(a2, *(_QWORD *)(**(_QWORD **)(v9 + 8) + 16LL));
        goto LABEL_14;
      }
LABEL_2:
      Protectors = 50;
    }
  }
LABEL_14:
  if ( v9 )
    EfsClientFreeProtectorList();
  if ( v8[0] )
    EfsClientFreeProtectorList();
  return Protectors;
}
