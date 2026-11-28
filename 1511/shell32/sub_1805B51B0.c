/*
 * XREFs of sub_1805B51B0 @ 0x1805B51B0
 * Callers:
 *     ?RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z @ 0x1805B497C (-RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     sub_1805B5068 @ 0x1805B5068 (sub_1805B5068.c)
 */

__int64 __fastcall sub_1805B51B0(LPCWSTR pszFile, WCHAR **a2)
{
  int v4; // ebx
  IStream *pstm; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  v4 = SHCreateStreamOnFileEx(pszFile, 0, 0, 0, 0LL, &pstm);
  if ( v4 >= 0 )
    v4 = sub_1805B5068(pstm, a2);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v4;
}
