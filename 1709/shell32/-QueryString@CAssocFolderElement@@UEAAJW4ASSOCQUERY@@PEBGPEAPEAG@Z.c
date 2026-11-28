/*
 * XREFs of ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801F7160
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x1800A4EF4 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 */

__int64 __fastcall CAssocFolderElement::QueryString(__int64 a1, unsigned int a2, unsigned __int16 *a3, char *a4)
{
  void *v5; // [rsp+20h] [rbp-28h]
  PCWSTR *v6; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 == 1507328 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4131LL,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v5,
             a4);
  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryString(a1, a2, (__int64)a3, a4);
  v6 = (PCWSTR *)a4;
  return CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
           (CAssocShellElement *)(a1 - 8),
           a2,
           a3,
           &v6);
}
