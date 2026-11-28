/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1803710DC
 * Callers:
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$2 @ 0x180372C20 (_CUpdateFilesAsyncVectorViewResult--Get_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::~ComPtr<CUpdateFilesResultArray>(
        Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *this)
{
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(this);
}
