/*
 * XREFs of ?get_Data@CProximityShareOperation@@UEAAJPEAPEAUIDataPackageView@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1805BEE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProximityShareOperation::get_Data(
        CProximityShareOperation *this,
        struct Windows::ApplicationModel::DataTransfer::IDataPackageView **a2)
{
  return AgileGitPtr::CopyLocal(
           (AgileGitPtr *)(*((_QWORD *)this + 4) + 16LL),
           &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
           (void **)a2);
}
