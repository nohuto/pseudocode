/*
 * XREFs of ?get_Data@CProximityShareOperation@@UEAAJPEAPEAUIDataPackageView@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804F6B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProximityShareOperation::get_Data(
        CProximityShareOperation *this,
        Windows::ApplicationModel::DataTransfer::IDataPackageView **ppDataPackageView)
{
  return AgileGitPtr::CopyLocal(
           (AgileGitPtr *)(*(_QWORD *)&this->gap10 + 16LL),
           &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
           (void **)ppDataPackageView);
}
