/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A6860
 * Callers:
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$2 @ 0x1803A867A (_CUpdateFilesAsyncVectorViewResult--Get_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::~ComPtr<CUpdateFilesResultArray>(
        Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *this)
{
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(this);
}
