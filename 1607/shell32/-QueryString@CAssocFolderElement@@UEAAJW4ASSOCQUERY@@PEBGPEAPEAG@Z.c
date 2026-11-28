/*
 * XREFs of ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180176980
 * Callers:
 *     ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x1800D25CC (--$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CAssocFolderElement::QueryString(__int64 a1, unsigned int a2, const unsigned __int16 *a3, char *a4)
{
  void *v5; // [rsp+20h] [rbp-18h]

  if ( a2 == 1507328 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4131LL,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v5,
             a4);
  else
    return CAssocShellElement::QueryString(a1, a2, a3, (PCWSTR *)a4);
}
